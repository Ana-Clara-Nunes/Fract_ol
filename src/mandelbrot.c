/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mandelbrot.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anunes-o <anunes-o@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 13:31:22 by anunes-o          #+#    #+#             */
/*   Updated: 2026/01/24 02:04:09 by anunes-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fract_ol.h"

int	calculate_mandelbrot(t_complex c, int max_iter)
{
	t_complex	z;
	double		temp_real;
	int			iter;

	z = (t_complex){0, 0};
	iter = 0;
	while ((z.real * z.real + z.imag * z.imag) <= 4.0 && iter < max_iter)
	{
		temp_real = z.real * z.real - z.imag * z.imag + c.real;
		z.imag = 2.0 * z.real * z.imag + c.imag;
		z.real = temp_real;
		iter++;
	}
	return (iter);
}

void	draw_mandelbrot(t_fractal *fractal, t_data *data)
{
	int			y;
	int			x;
	t_complex	c;
	int			iter;
	int			color;

	x = 0;
	while (x < WINDOW_WIDTH)
	{
		y = 0;
		while (y < WINDOW_HEIGHT)
		{
			c = pixel_to_complex(x, y, fractal);
			iter = calculate_mandelbrot(c, fractal->max_iter);
			color = get_color(iter, fractal->max_iter);
			ft_put_pixel(data, x, y, color);
			y++;
		}
		x++;
	}
}
