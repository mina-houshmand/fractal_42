/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   event_handler.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 13:22:05 by mhoushma          #+#    #+#             */
/*   Updated: 2024/10/29 11:36:46 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "fractol.h"

void	set_color(int keycode, t_fractal *fractol)
{
	if (keycode == XK_g)
		fractol->current_color = COLOR_GREEN;
	else if (keycode == XK_b)
		fractol->current_color = COLOR_BLUE;
	else if (keycode == XK_r)
		fractol->current_color = COLOR_RED;
	else if (keycode == XK_w)
		fractol->current_color = COLOR_WHITE;
	else if (keycode == XK_p)
		fractol->current_color = COLOR_PINK;
	else if (keycode == XK_u)
		fractol->current_color = COLOR_PURPLE;
	else if (keycode == XK_y)
		fractol->current_color = COLOR_GRAY;
	else if (keycode == XK_o)
		fractol->current_color = COLOR_ORANGE;
}

void	update_shift(int keycode, t_fractal *fractol)
{
	if (keycode == XK_Up)
	{
		if ((ft_strcmp(fractol->name, "burning_ship") == 0)
			|| (ft_strcmp(fractol->name, "Burning_ship") == 0))
			fractol->shift_y += (SHIFT_AMOUNT * fractol->zoom);
		else
			fractol->shift_y -= (SHIFT_AMOUNT * fractol->zoom);
	}
	else if (keycode == XK_Down)
	{
		if ((ft_strcmp(fractol->name, "burning_ship") == 0)
			|| (ft_strcmp(fractol->name, "Burning_ship") == 0))
			fractol->shift_y -= (SHIFT_AMOUNT * fractol->zoom);
		else
			fractol->shift_y += (SHIFT_AMOUNT * fractol->zoom);
	}
}

int	handle_key(int keycode, t_fractal *fractol)
{
	if (keycode == XK_Escape)
		handle_close(fractol);
	else if (keycode == XK_minus)
		fractol->max_i_num += ITIRATION_CHANGE;
	else if (keycode == XK_plus || keycode == 61)
	{
		if (fractol->max_i_num + ITIRATION_CHANGE < MAX_ITERATION_NUM)
			fractol->max_i_num += ITIRATION_CHANGE;
		else
			fractol->max_i_num = MAX_ITERATION_NUM;
	}
	else if (keycode == XK_Up || keycode == XK_Down)
		update_shift(keycode, fractol);
	else if (keycode == XK_Left)
		fractol->shift_x += (SHIFT_AMOUNT * fractol->zoom);
	else if (keycode == XK_Right)
		fractol->shift_x -= (SHIFT_AMOUNT * fractol->zoom);
	else
		set_color(keycode, fractol);
	fractol_render(fractol);
	return (0);
}

int	handle_close(t_fractal *fractol)
{
	clean_and_exit(fractol, NULL);
	return (0);
}

int	handle_mouse(int button, int x, int y, t_fractal *fractol)
{
	double	fractal_x;
	double	fractal_y;
	double	old_zoom;

	fractal_x = scaledown(x, -2, 0.5, WIDTH) * fractol->zoom + fractol->shift_x;
	fractal_y = scaledown(y, 1, -1, HEIGHT) * fractol->zoom + fractol->shift_y;
	old_zoom = fractol->zoom;
	if (button == Button4)
		zoom_in(fractol, fractal_x, fractal_y, old_zoom);
	else if (button == Button5)
		zoom_out(fractol, fractal_x, fractal_y, old_zoom);
	else
		return (0);
	fractol_render(fractol);
	return (0);
}
