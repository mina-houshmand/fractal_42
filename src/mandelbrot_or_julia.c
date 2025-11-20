/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mandelbrot_or_julia.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 15:18:06 by mhoushma          #+#    #+#             */
/*   Updated: 2024/10/29 11:37:51 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	mandel_vs_julia(t_complex *c, t_complex *z, t_fractal *fractol)
{
	if (ft_strncmp(fractol->name, "julia", 5) == 0
		|| ft_strncmp(fractol->name, "Julia", 5) == 0)
	{
		c->real = fractol->julia_x;
		c->imaginary = fractol->julia_y;
	}
	else
	{
		c->real = z->real;
		c->imaginary = z->imaginary;
	}
}
