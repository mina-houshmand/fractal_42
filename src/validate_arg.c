/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_arg.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 15:10:27 by mhoushma          #+#    #+#             */
/*   Updated: 2024/10/29 11:39:43 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	ft_is_sign(char c)
{
	if (c == '+' || c == '-')
		return (1);
	else
		return (0);
}

int	check_length_and_sign(const char *str, size_t len)
{
	if (len > 7 || (len > 6 && !ft_is_sign(*str)))
		return (1);
	if (!ft_isdigit(*str) && !ft_is_sign(*str))
		return (1);
	return (0);
}
// validate the input parameters for the Julia set. 
// Non-empty: The string must not be NULL or empty.
// Valid Start: Must start with a digit or a sign.
// If it has a sign, there must be at least one digit following it.
// Length: Must not exceed 7 char and have up to 6 digits there’s no sign.
// Decimal: If present, it must have digits on both sides.

int	validate_input_julia(const char *str)
{
	size_t	len;
	size_t	i;

	i = 0;
	if (!str || *str == '\0')
		return (1);
	len = ft_strlen(str);
	if (check_length_and_sign(str, len) != 0)
		return (1);
	if (ft_is_sign(str[i]))
		i++;
	while (ft_isdigit(str[i]))
		i++;
	if (str[i] == '.')
	{
		i++;
		if (!ft_isdigit(str[i]))
			return (1);
		while (ft_isdigit(str[i]))
			i++;
	}
	if (i == len)
		return (0);
	else
		return (1);
}

void	validate_arguments(int argc, char **argv)
{
	char	*s;

	s = argv[1];
	if (argc <= 1)
		ft_exit("No arguments provided");
	if (ft_strcmp(s, "mandelbrot") != 0 && ft_strcmp(s, "Mandelbrot") != 0
		&& ft_strcmp(s, "julia") != 0 && ft_strcmp(s, "Julia") != 0
		&& ft_strcmp(s, "burning_ship") != 0
		&& ft_strcmp(s, "Burning_ship") != 0)
		ft_exit("Unknown fractal type.");
	if ((ft_strcmp(argv[1], "mandelbrot") == 0
			|| ft_strcmp(argv[1], "Mandelbrot") == 0) && argc != 2)
		ft_exit("Incorrect number of arguments for Mandelbrot.");
	else if ((ft_strcmp(argv[1], "burning_ship") == 0
			|| ft_strcmp(argv[1], "Burning_ship") == 0) && argc != 2)
		ft_exit("Incorrect number of arguments for burning_ship.");
	else if (ft_strcmp(argv[1], "julia") == 0
		|| ft_strcmp(argv[1], "Julia") == 0)
	{
		if (argc != 4)
			ft_exit("Incorrect number of arguments for Julia.");
		if (validate_input_julia(argv[2]) != 0
			|| validate_input_julia(argv[3]) != 0)
			ft_exit("Invalid parameters for Julia.");
	}
}
