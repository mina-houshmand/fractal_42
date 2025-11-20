/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   setup_fractol_env.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 15:09:21 by mhoushma          #+#    #+#             */
/*   Updated: 2024/10/28 15:10:09 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	setup_fractal_environment(t_fractal *fractol)
{
	char	*error_message;

	error_message = initialize_mlx_img(fractol);
	if (error_message != NULL)
		clean_and_exit(fractol, error_message);
	event_initialize(fractol);
	data_initialize(fractol);
}
