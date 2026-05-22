/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anunes-o <anunes-o@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 12:05:39 by anunes-o          #+#    #+#             */
/*   Updated: 2025/10/28 17:20:06 by anunes-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	sort_variadics(va_list ap, char type);

int	ft_printf(const char *format, ...)
{
	int		i;
	int		spec;
	va_list	ap;
	int		total;

	i = 0;
	total = 0;
	va_start(ap, format);
	while (format[i])
	{
		if (format[i] != '%')
			total += ft_putchar(format[i]);
		if (format[i] == '%')
		{
			spec = format[i + 1];
			i++;
			total += sort_variadics(ap, spec);
			if (format[i] == '%')
				total += ft_putchar(format[i]);
		}
		i++;
	}
	va_end(ap);
	return (total);
}

static int	sort_variadics(va_list ap, char type)
{
	void			*ptr;
	unsigned long	dec;

	if (type == 'c')
		return (ft_putchar(va_arg(ap, int)));
	if (type == 's')
		return (ft_putstr(va_arg(ap, char *)));
	if (type == 'p')
	{
		ptr = va_arg(ap, void *);
		dec = (unsigned long) ptr;
		if (ptr == NULL)
			return (ft_putstr("(nil)"));
		else
			return (ft_putstr("0x") + ft_putnbr_hex(dec, 'x'));
	}
	if (type == 'd' || type == 'i')
		return (ft_putnbr(va_arg(ap, int)));
	if (type == 'u')
		return (ft_putnbr_u(va_arg(ap, unsigned int)));
	if (type == 'x')
		return (ft_putnbr_hex(va_arg(ap, unsigned int), 'x'));
	if (type == 'X')
		return (ft_putnbr_hex(va_arg(ap, unsigned int), 'X'));
	return (0);
}
