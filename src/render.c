/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 14:27:43 by mhoushma          #+#    #+#             */
/*   Updated: 2024/10/29 11:32:16 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

//calculate where the exactly is the pixel that i wanna coloring my bit
void	put_pixel(int x, int y, t_fractal *fractol, int color)
{
	int	offset;

	offset = (y * fractol->size_line) + (x * (fractol->bits_per_pixel / 8));
	*(unsigned int *)(fractol->pixel_ptr + offset) = color;
}

// we dont need to get 0 to 800 pixel , we just need x[-2, 0.5] 
												//   y[-1,  1]
// so we have to change the range from 0 to 799 to (-2, 2) 
/*
    (0,0)____800_______(799,0)
        |             |          
        |             |         
      800   (x,y)     |
        |             |
        |_____________|
    (0,799)          (799,799)
*/
//here we get each pixel and scale down each one
// mandelbrot  :=>> (z  is (0,0) and c is actual point)

//z = z^2 + c =>>>> z1 = c + c;
//so we can skip the (0,0) part

// julia <real> <imaginaty :=>>> (z = pixel_ptr and c = constant)
//here we are gonna take all the pixels in window

int	calculate_color(t_complex *z, t_fractal *f, int i)
{
	int	vector_size;

	vector_size = (z->real * z->real) + (z->imaginary * z->imaginary);
	if (vector_size > f->blowed_value)
		return (scaledown(i, f->current_color, f->bg_color, f->max_i_num));
	return (-1);
}

void	handle_pixel(int x, int y, t_fractal *f)
{
	t_complex	z;
	t_complex	c;
	int			iteration;
	int			color;

	if (x < 0 || x >= WIDTH || y < 0 || y >= HEIGHT)
		return ;
	iteration = 0;
	c.real = 0.0;
	c.imaginary = 0.0;
	z.real = (scaledown(x, -2, +2, WIDTH) * f->zoom) + f->shift_x;
	z.imaginary = (scaledown(y, +2, -2, HEIGHT) * f->zoom) + f->shift_y;
	mandel_vs_julia(&c, &z, f);
	while (iteration < f->max_i_num)
	{
		z = sum_complex(square_complex(z), c);
		color = calculate_color(&z, f, iteration);
		if (color != -1)
		{
			put_pixel(x, y, f, color);
			return ;
		}
		iteration++;
	}
	put_pixel(x, y, f, f->bg_color);
}

void	fractol_render(t_fractal *fractol)
{
	int	x;
	int	y;

	y = 0;
	while (y < HEIGHT)
	{
		x = 0;
		while (x < WIDTH)
		{
			if ((ft_strcmp(fractol->name, "burning_ship") == 0)
				|| (ft_strcmp(fractol->name, "Burning_ship") == 0))
				handle_pixel_burning_ship(x, y, fractol);
			else
				handle_pixel(x, y, fractol);
			x++;
		}
		y++;
	}
	mlx_put_image_to_window(fractol->mlx_ptr, fractol->win_ptr,
		fractol->img_ptr, 0, 0);
}
