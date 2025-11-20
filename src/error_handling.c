/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error_handling.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 13:16:53 by mhoushma          #+#    #+#             */
/*   Updated: 2024/10/28 13:20:33 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	clean_and_exit(t_fractal *fractol, const char *error_message)
{
	if (!fractol)
		exit(EXIT_FAILURE);
	if (fractol->img_ptr)
	{
		mlx_destroy_image(fractol->mlx_ptr, fractol->img_ptr);
		fractol->img_ptr = NULL;
	}
	if (fractol->win_ptr)
	{
		mlx_destroy_window(fractol->mlx_ptr, fractol->win_ptr);
		fractol->win_ptr = NULL;
	}
	if (fractol->mlx_ptr)
	{
		mlx_destroy_display(fractol->mlx_ptr);
		free (fractol->mlx_ptr);
		fractol->mlx_ptr = NULL;
	}
	if (error_message)
		ft_exit(error_message);
	else
	{
		exit(EXIT_SUCCESS);
		free(fractol);
	}
}

void	ft_exit(const char *message)
{
	size_t	len;

	len = ft_strlen(message);
	write(2, "Error: ", 7);
	write(2, message, len);
	write(2, "\n", 1);
	exit(EXIT_FAILURE);
}
