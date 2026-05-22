/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fract_ol.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anunes-o <anunes-o@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 14:28:10 by anunes-o          #+#    #+#             */
/*   Updated: 2026/05/22 11:08:38 by anunes-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACT_OL_H
# define FRACT_OL_H

# include "libft.h"
# include <X11/X.h>
# include <X11/keysym.h>
# include <mlx.h>
# include <stdlib.h>

// macros
# define WINDOW_WIDTH 800
# define WINDOW_HEIGHT 600
# define JULIA 2
# define MANDELBROT 1

// complex number x(real) y(imaginary)
typedef struct s_complex
{
	double	real;
	double	imag;
}	t_complex;

// handles the math part / state
typedef struct s_fractal
{
	int			max_iter;
	int			type;
	char		*name;
	double		zoom;
	double		offset_x;
	double		offset_y;
	t_complex	julia_c;
}			t_fractal;

// MLX / window / image
typedef struct s_data
{
	void		*mlx;
	void		*img;
	void		*win;
	char		*addr;
	int			bits_per_pixel;
	int			line_length;
	int			endian;
	t_fractal	fractal;
}			t_data;

// MLX SETUP and close
int			data_init(t_data *data);
void		ft_put_pixel(t_data *data, int x, int y, int color);
void		render(t_fractal *fractal, t_data *data);
int			close_window(t_data *data);

// validation and fractal init
int			validate_args(int argc, char **argv, t_fractal *f);
void		print_usage(void);
void		fractal_init(t_fractal	*f);

// Mandelbroot implemantation
t_complex	pixel_to_complex(int x, int y, t_fractal *fractal);
void		draw_mandelbrot(t_fractal *fractal, t_data *data);
int			calculate_mandelbrot(t_complex c, int max_iter);
int			get_color(int iter, int max_iter);

// Julia implemantation
int			julia(t_complex z, t_complex c, int max_iter);
void		draw_julia(t_fractal *fractal, t_data *data);

// Mouse and key interaction
void		move_fractal(int keycode, t_fractal *fractal);
int			key_handler(int keycode, t_data *data);
int			mouse_handler(int button, int x, int y, t_data *data);

// utils
double		ft_atof(const char *str);
int			is_float(char *str);

#endif