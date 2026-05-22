/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anunes-o <anunes-o@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 14:25:35 by anunes-o          #+#    #+#             */
/*   Updated: 2026/01/23 15:23:31 by anunes-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fract_ol.h"

//-> [mlx connection] [window and image building] [pixels adress]
int	data_init(t_data *data)
{
	data->mlx = mlx_init();
	if (!data->mlx)
		return (1);
	data->win = mlx_new_window(data->mlx,
			WINDOW_WIDTH, WINDOW_HEIGHT, "fract-ol");
	if (!data->win)
		return (1);
	data->img = mlx_new_image(data->mlx, WINDOW_WIDTH, WINDOW_HEIGHT);
	if (!data->img)
		return (1);
	data->addr = mlx_get_data_addr(data->img,
			&data->bits_per_pixel, &data->line_length, &data->endian);
	if (!data->addr)
		return (1);
	return (0);
}

void	ft_put_pixel(t_data *data, int x, int y, int color)
{
	char	*pxl;

	if (x >= 0 && x < WINDOW_WIDTH && y >= 0 && y < WINDOW_HEIGHT)
	{
		pxl = data->addr + (y * data->line_length
				+ x * (data->bits_per_pixel / 8));
		*(unsigned int *)pxl = color;
	}
}

// renders the image and makes the selection of julia or mandelbrot
void	render(t_fractal *fractal, t_data *data)
{
	if (fractal->type == MANDELBROT)
		draw_mandelbrot(fractal, data);
	else if (fractal->type == JULIA)
		draw_julia(fractal, data);
	mlx_put_image_to_window(data->mlx, data->win, data->img, 0, 0);
}

// frees all that was used of the mlx
int	close_window(t_data *data)
{
	mlx_destroy_image(data->mlx, data->img);
	mlx_destroy_window(data->mlx, data->win);
	mlx_destroy_display(data->mlx);
	free(data->mlx);
	exit (EXIT_SUCCESS);
	return (0);
}
