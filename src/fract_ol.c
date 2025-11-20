/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fract_ol.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/28 13:29:26 by mhoushma          #+#    #+#             */
/*   Updated: 2024/10/28 13:30:27 by mhoushma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	main(int argc, char **argv)
{
	t_fractal	fractol;

	validate_arguments(argc, argv);
	ft_bzero(&fractol, sizeof(t_fractal));
	fractol.name = argv[1];
	if ((ft_strcmp(fractol.name, "julia") == 0)
		|| (ft_strcmp(fractol.name, "Julia") == 0))
	{
		fractol.julia_x = atoi_dbl(argv[2]);
		fractol.julia_y = atoi_dbl(argv[3]);
	}
	if (!fractol.name)
		clean_and_exit(&fractol, "Unknown Fractal");
	setup_fractal_environment(&fractol);
	fractol_render(&fractol);
	event_initialize(&fractol);
	mlx_loop(fractol.mlx_ptr);
	clean_and_exit(&fractol, NULL);
	return (0);
}
// ./fractol Mandelbrot 
// ./fractol julia 0.26 -0.007
// ./fractol julia -0.8 0.156
// ./fractol julia 0.285 0.01
// ./fractol julia 0 0.8
//./fractol julia 0.4 0.4
// ./fractol julia -0.4 0.6
