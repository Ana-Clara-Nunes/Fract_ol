/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   math_and_color.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anunes-o <anunes-o@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 02:02:11 by anunes-o          #+#    #+#             */
/*   Updated: 2026/01/24 02:03:49 by anunes-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fract_ol.h"

// converts the coordinates
t_complex	pixel_to_complex(int x, int y, t_fractal *fractal)
{
	t_complex	c;

	c.real = (x - WINDOW_WIDTH / 2.0)
		* (4.0 / WINDOW_WIDTH) / fractal->zoom + fractal->offset_x;
	c.imag = (y - WINDOW_HEIGHT / 2.0)
		* (4.0 / WINDOW_HEIGHT) / fractal->zoom + fractal->offset_y;
	return (c);
}

int	get_color(int iter, int max_iter)
{
	double	t;
	int		r;
	int		g;
	int		b;

	if (iter == max_iter)
		return (0x00000000);
	t = (double)iter / (double)max_iter;
	r = (int)(9 * (1 - t) * t * t * t * 255);
	g = (int)(15 * (1 - t) * (1 - t) * t * t * 255);
	b = (int)(8.5 * (1 - t) * (1 - t) * (1 - t) * t * 255);
	return ((r << 16) | (g << 8) | b);
}
