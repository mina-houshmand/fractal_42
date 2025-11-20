/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 12:45:41 by mhoushma          #+#    #+#             */
/*   Updated: 2024/10/28 13:12:23 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H

# include "../libft/libft.h"
# include <unistd.h>
# include <stdlib.h>
# include <mlx.h>
# include <X11/X.h>
# include <X11/keysym.h>
# include <math.h>
# include <stddef.h>

# define UNDEFINED    0
# define JULIA        1
# define MANDELBROT   2
# define BURNING_SHIP 3

# define WIDTH 1000
# define HEIGHT 1000

# define ESC_KEY 65307

# define COLOR_BACKGROUND 0x000000 //black
# define COLOR_GREEN     0x9ACD32 // RGB for green
# define COLOR_BLUE      0x219ebc // RGB for blue
# define COLOR_RED       0x800000 // RGB for red
# define COLOR_ORANGE    0xFF7F50 //ORANGE
# define COLOR_BLACK     0x000000 // RGB for black
# define COLOR_WHITE     0xFFFFFF // RGB for white
# define COLOR_PURPLE    0x6A5ACD  // Purple
# define COLOR_PINK      0xFFC0CB     // Pink
# define COLOR_GRAY      0xA9A9A9  // Dark Gray

# define SHIFT_AMOUNT        0.5
# define ITIRATION_CHANGE    10
# define MAX_ITERATION_NUM 200 
// image created and now -> write pixel to image -> here we have img address
// we must understand that the bytes are not aligned, 
// this means that the line_length differs from the actual window width.
// We therefore should ALWAYS calculate the mem offset using the line length 
// set by "mlx_get_data_addr".

typedef struct s_complex
{
	double	real;
	double	imaginary;
}	t_complex;

typedef struct s_fractal
{
	char	*name;
	int		size_line;
	void	*img_ptr;
	char	*pixel_ptr;
	int		bits_per_pixel;
	int		endian;
	size_t	bytes_pp;

	void	*mlx_ptr;
	void	*win_ptr;

	double	blowed_value;
	int		max_i_num;

	double	shift_x;
	double	shift_y;

	double	zoom;
	double	julia_x;
	double	julia_y;

	int		current_color;
	int		bg_color;
}	t_fractal;

void		validate_arguments(int argc, char **argv);
int			validate_input_julia(const char *str);
int			check_length_and_sign(const char *str, size_t len);
int			ft_is_sign(char c);

void		setup_fractal_environment(t_fractal *fractol);
char		*initialize_mlx_img(t_fractal *f);
void		event_initialize(t_fractal *fractol);
void		data_initialize(t_fractal *fractol);

void		fractol_render(t_fractal *fractol);
void		handle_pixel_burning_ship(int x, int y, t_fractal *f);
void		handle_pixel(int x, int y, t_fractal *f);
double		scaledown(double unscalNm, double n_min, double n_max, double max);

t_complex	sum_complex(t_complex square, t_complex c);
t_complex	square_complex(t_complex z);

void		put_pixel(int x, int y, t_fractal *fractol, int color);
double		atoi_dbl(char *str);
void		mandel_vs_julia(t_complex *c, t_complex *z, t_fractal *fractol);

int			handle_key(int keycode, t_fractal *fractol);
int			handle_close(t_fractal *fractol);
int			handle_mouse(int button, int x, int y, t_fractal *fractol);

void		set_color(int keycode, t_fractal *fractol);
int			calculate_color(t_complex *z, t_fractal *f, int i);
void		zoom_in(t_fractal *f, double f_x, double f_y, double old);
void		zoom_out(t_fractal *f, double f_x, double f_y, double old);

void		ft_exit(const char *message);
void		clean_and_exit(t_fractal *fractol, const char *error_message);

#endif
