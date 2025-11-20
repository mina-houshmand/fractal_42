
#include "fractol.h"

void	handle_pixel_burning_ship(int x, int y, t_fractal *f)
{
	t_complex	z;
	t_complex	c;
	int			iteration;
	int			color;

	if (x < 0 || x >= WIDTH || y < 0 || y >= HEIGHT)
		return ;
	iteration = 0;
	c.real = (scaledown(x, -2.0, 1.5, WIDTH) * f->zoom) + f->shift_x;
	c.imaginary = (scaledown(y, -2.0, 1.5, HEIGHT) * f->zoom) + f->shift_y;
	z.real = 0.0;
	z.imaginary = 0.0;
	while (iteration < f->max_i_num)
	{
		z.real = fabs(z.real);
		z.imaginary = fabs(z.imaginary);
		z = sum_complex(square_complex(z), c);
		color = calculate_color(&z, f, iteration);
		if (color != -1)
			return (put_pixel(x, y, f, color));
		iteration++;
	}
	put_pixel(x, y, f, f->bg_color);
}