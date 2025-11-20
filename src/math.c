/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   math.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 14:25:58 by mhoushma          #+#    #+#             */
/*   Updated: 2024/10/28 14:27:27 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

// z = (x + yi)--->> z^2 ->>> (x^2 - y^2) + (2xyi) 
t_complex	square_complex(t_complex z)
{
	t_complex	square;

	square.real = (z.real * z.real) - (z.imaginary * z.imaginary);
	square.imaginary = (2 * z.real * z.imaginary);
	return (square);
}

// z^2 + c
t_complex	sum_complex(t_complex square, t_complex c)
{
	t_complex	result;

	result.real = square.real + c.real;
	result.imaginary = square.imaginary + c.imaginary;
	return (result);
}

double	scaledown(double unscalNm, double n_min, double n_max, double max)
{
	double	new_dif;
	double	dif;
	double	res;
	double	min;

	min = 0;
	new_dif = n_max - n_min;
	dif = max - min;
	res = new_dif * (unscalNm - min) / dif + n_min;
	return (res);
}
