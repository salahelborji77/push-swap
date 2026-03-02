/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: selborji <selborji>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 16:40:54 by selborji          #+#    #+#             */
/*   Updated: 2026/03/02 01:26:09 by selborji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	len_matrice(char **arv)
{
	int	i;
	int	c;

	c = 0;
	i = 0;
	while (arv[i])
	{
		c += ft_strlen(arv[i]);
		i++;
	}
	return (c);
}

int	ft_strcpy(char *dest, char *src, int start)
{
	int	i;

	if (!src || !dest)
		return (-1);
	i = 0;
	while (src[i])
	{
		dest[start] = src[i];
		start++;
		i++;
	}
	return (start);
}

char	*ft_strjoin(char **src, int arc, int sep)
{
	char	*res;
	int		size;
	int		i;
	int		i_dest;

	size = len_matrice(src);
	if (!size)
		return (NULL);
	res = malloc(sizeof(char) * (size + arc));
	if (!res)
		return (NULL);
	i = 0;
	i_dest = 0;
	while (src[i])
	{
		i_dest = ft_strcpy(res, src[i], i_dest);
		if (i_dest < 0)
			return (free(res), NULL);
		if (i < (arc - 1))
			res[i_dest++] = sep;
		i++;
	}
	res[i_dest] = 0;
	return (res);
}
