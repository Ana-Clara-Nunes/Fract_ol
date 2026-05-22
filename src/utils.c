/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anunes-o <anunes-o@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 15:34:37 by anunes-o          #+#    #+#             */
/*   Updated: 2026/01/24 02:20:53 by anunes-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fract_ol.h"

// from str to double
double	ft_atof(const char *str)
{
	double	result;
	double	decimal;
	double	sign;

	result = 0.0;
	decimal = 1.0;
	sign = 1.0;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -1.0;
		str++;
	}
	while (*str >= '0' && *str <= '9')
		result = result * 10.0 + (*str++ - '0');
	if (*str == '.')
		str++;
	while (*str >= '0' && *str <= '9')
	{
		decimal /= 10.0;
		result += (*str++ - '0') * decimal;
	}
	return (result * sign);
}

int	is_float(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '.' || str[i] == '\0')
		return (0);
	if ((str[i] == '+' || str[i] == '-') && (ft_isdigit(str[i + 1])))
		i++;
	while (ft_isdigit(str[i]))
		i++;
	if (str[i] == '\0')
		return (1);
	if (str[i] == '.')
		i++;
	if (str[i] == '.' || str[i] == '\0')
		return (0);
	while (ft_isdigit(str[i]))
		i++;
	if (str[i] == '\0')
		return (1);
	return (0);
}
