/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   julia.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anunes-o <anunes-o@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 15:18:35 by anunes-o          #+#    #+#             */
/*   Updated: 2026/01/21 15:49:57 by anunes-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fract_ol.h"

int	julia(t_complex z, t_complex c, int max_iter)
{
	double	temp_real;
	int		iter;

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

void	draw_julia(t_fractal *fractal, t_data *data)
{
	int			x;
	int			y;
	t_complex	z;
	int			iter;

	x = 0;
	while (x < WINDOW_WIDTH)
	{
		y = 0;
		while (y < WINDOW_HEIGHT)
		{
			z = pixel_to_complex(x, y, fractal);
			iter = julia(z, fractal->julia_c, fractal->max_iter);
			ft_put_pixel(data, x, y, get_color(iter, fractal->max_iter));
			y++;
		}
		x++;
	}
}
