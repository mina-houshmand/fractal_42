/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zoom.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 15:15:32 by mhoushma          #+#    #+#             */
/*   Updated: 2024/10/28 15:17:21 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	zoom_in(t_fractal *f, double f_x, double f_y, double old)
{
	f->zoom *= 0.95;
	f->shift_x += (f_x - f->shift_x) * (old / f->zoom - 1);
	f->shift_y += (f_y - f->shift_y) * (old / f->zoom - 1);
}

void	zoom_out(t_fractal *f, double f_x, double f_y, double old)
{
	f->zoom *= 1.05;
	f->shift_x -= (f_x - f->shift_x) * (1 - old / f->zoom);
	f->shift_y -= (f_y - f->shift_y) * (1 - old / f->zoom);
}
