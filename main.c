/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anunes-o <anunes-o@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 13:30:00 by anunes-o          #+#    #+#             */
/*   Updated: 2026/01/24 01:37:11 by anunes-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fract_ol.h"
#include <stdio.h>

int	main(int argc, char **argv)
{
	t_data		data;

	ft_memset(&data, 0, sizeof(t_data));
	ft_memset(&data.fractal, 0, sizeof(t_fractal));
	if (!validate_args(argc, argv, &data.fractal))
	{
		print_usage();
		return (1);
	}
	fractal_init(&data.fractal);
	if (data_init(&data))
		return (1);
	render(&data.fractal, &data);
	mlx_hook(data.win, DestroyNotify, StructureNotifyMask,
		close_window, &data);
	mlx_hook(data.win, KeyPress, KeyPressMask, key_handler, &data);
	mlx_hook(data.win, ButtonPress, ButtonPressMask, mouse_handler, &data);
	mlx_loop(data.mlx);
	mlx_destroy_image(data.mlx, data.img);
	mlx_destroy_window(data.mlx, data.win);
	mlx_destroy_display(data.mlx);
	free(data.mlx);
	return (0);
}

int	validate_args(int argc, char **argv, t_fractal *f)
{
	if (argc == 2 && ft_strncmp(argv[1], "mandelbrot", 11) == 0)
	{
		f->type = MANDELBROT;
		f->name = "Mandelbrot";
		return (1);
	}
	else if (argc == 4 && ft_strncmp(argv[1], "julia", 6) == 0
		&& is_float(argv[2]) && is_float(argv[3]))
	{
		f->type = JULIA;
		f->name = "Julia";
		f->julia_c.real = ft_atof(argv[2]);
		f->julia_c.imag = ft_atof(argv[3]);
		return (1);
	}
	return (0);
}

void	print_usage(void)
{
	ft_putstr_fd("\n╔════════════════════════════════════╗\n", 2);
	ft_putstr_fd("║         FRACT'OL - USE            ║\n", 2);
	ft_putstr_fd("╠════════════════════════════════════╣\n", 2);
	ft_putstr_fd("║ ./fractol mandelbrot               ║\n", 2);
	ft_putstr_fd("║ ./fractol julia <real> <imag>      ║\n", 2);
	ft_putstr_fd("╠════════════════════════════════════╣\n", 2);
	ft_putstr_fd("║ Exemples Julia:                    ║\n", 2);
	ft_putstr_fd("║   ./fractol julia -0.7 0.27015     ║\n", 2);
	ft_putstr_fd("║   ./fractol julia -0.4 0.6         ║\n", 2);
	ft_putstr_fd("║   ./fractol julia 0.285 0.01       ║\n", 2);
	ft_putstr_fd("╚════════════════════════════════════╝\n\n", 2);
}

void	fractal_init(t_fractal	*f)
{
	f->zoom = 1.0;
	f->offset_x = 0.0;
	f->offset_y = 0.0;
	f->max_iter = 150;
	if (f->type == JULIA)
	{
		f->zoom = 2.0;
	}
}
