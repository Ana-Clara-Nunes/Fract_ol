/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mouse_key.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anunes-o <anunes-o@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 14:36:57 by anunes-o          #+#    #+#             */
/*   Updated: 2026/01/24 02:31:48 by anunes-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fract_ol.h"

void	move_fractal(int keycode, t_fractal *fractal)
{
	double	move_step;

	move_step = 0.05 / fractal->zoom;
	if (keycode == XK_Left)
		fractal->offset_x -= move_step;
	else if (keycode == XK_Right)
		fractal->offset_x += move_step;
	else if (keycode == XK_Up)
		fractal->offset_y -= move_step;
	else if (keycode == XK_Down)
		fractal->offset_y += move_step;
}

int	key_handler(int keycode, t_data *data)
{
	t_fractal	*f;

	f = &data->fractal;
	if (keycode == XK_Escape)
	{
		close_window(data);
		return (0);
	}
	move_fractal(keycode, f);
	render(f, data);
	return (0);
}

int	mouse_handler(int button, int x, int y, t_data *data)
{
	t_fractal	*f;
	t_complex	mouse_before;
	t_complex	mouse_after;
	double		zoom_factor;

	f = &data->fractal;
	zoom_factor = 1.1;
	mouse_before = pixel_to_complex(x, y, f);
	if (button == Button4)
		f->zoom *= zoom_factor;
	else if (button == Button5)
		f->zoom /= zoom_factor;
	else
		return (0);
	mouse_after = pixel_to_complex(x, y, f);
	f->offset_x += mouse_before.real - mouse_after.real;
	f->offset_y += mouse_before.imag - mouse_after.imag;
	render(f, data);
	return (0);
}
