/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   initialize_structures.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 13:30:57 by mhoushma          #+#    #+#             */
/*   Updated: 2024/10/28 13:36:41 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

//we know r > 2 is gonna blow up so  we put 4 as c^2
char	*initialize_mlx_img(t_fractal *f)
{
	f->mlx_ptr = mlx_init();
	if (!(f->mlx_ptr))
		return ("Error mlx_init failed");
	f->win_ptr = mlx_new_window(f->mlx_ptr, WIDTH, HEIGHT, f->name);
	if (!(f->win_ptr))
		return ("Error mlx_new_window failed");
	f->img_ptr = mlx_new_image(f->mlx_ptr, WIDTH, HEIGHT);
	if (!(f->img_ptr))
		return ("Error mlx_new_image failed");
	f->pixel_ptr = mlx_get_data_addr(f->img_ptr,
			&f->bits_per_pixel,
			&f->size_line,
			&f->endian);
	if (f->pixel_ptr == NULL)
		return ("Error mlx_get_data_addr_failed");
	return (NULL);
}

void	data_initialize(t_fractal *fractol)
{
	fractol->blowed_value = 4;
	fractol->max_i_num = 120;
	fractol->shift_x = 0;
	fractol->shift_y = 0;
	fractol->zoom = 1;
	fractol->current_color = COLOR_WHITE;
	fractol->bg_color = COLOR_BACKGROUND;
}

void	event_initialize(t_fractal *f)
{
	mlx_hook(f->win_ptr, KeyPress, KeyPressMask, handle_key, f);
	mlx_hook(f->win_ptr, ButtonPress, ButtonPressMask, handle_mouse, f);
	mlx_hook(f->win_ptr, DestroyNotify, StructureNotifyMask, handle_close, f);
}
