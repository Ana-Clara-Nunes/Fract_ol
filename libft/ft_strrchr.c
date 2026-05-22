/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anunes-o <anunes-o@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/21 14:43:51 by anunes-o          #+#    #+#             */
/*   Updated: 2025/08/06 13:15:22 by anunes-o         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	unsigned int	i;
	int				cc;
	char			*hold;

	cc = (char) c;
	i = 0;
	hold = NULL;
	while (s[i])
	{
		if (s[i] == cc)
			hold = (char *) &s[i];
		i++;
	}
	if (s[i] == cc)
		hold = (char *) &s[i];
	return (hold);
}
