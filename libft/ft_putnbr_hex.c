/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_hex.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anunes-o <anunes-o@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 12:05:36 by anunes-o          #+#    #+#             */
/*   Updated: 2025/10/28 17:29:03 by anunes-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_putnbr_hex(unsigned long dec, char format)
{
	int	i;
	int	lsb;

	i = 0;
	if (dec >= 16)
		i += ft_putnbr_hex(dec / 16, format);
	lsb = dec % 16;
	if (lsb < 10)
		ft_putchar(lsb + '0');
	else if (format == 'X')
		ft_putchar(lsb - 10 + 'A');
	else
		ft_putchar(lsb - 10 + 'a');
	i++;
	return (i);
}
