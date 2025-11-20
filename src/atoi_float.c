/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   atoi_float.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 13:14:45 by mhoushma          #+#    #+#             */
/*   Updated: 2024/10/28 13:16:34 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

//same ax atoi but handlein floats
// take the argument from user and change it to the long double
double	atoi_dbl(char *str)
{
	int			sign;
	long long	integer_part;
	double		fractional_part;
	double		divisor;

	divisor = 1;
	integer_part = 0;
	fractional_part = 0.0;
	sign = 1;
	while ((*str >= 9 && *str <= 13) || *str == ' ')
		str++;
	if (*str == '-')
		sign = -1;
	if (*str == '-' || *str == '+')
		str++;
	while (*str && ft_isdigit(*str) == 1)
		integer_part = integer_part * 10 + (*str++ - '0');
	if (*str == '.')
		str++;
	while (*str)
	{
		divisor /= 10;
		fractional_part = fractional_part + (*str++ - '0') * divisor;
	}
	return (sign * (integer_part + fractional_part));
}
