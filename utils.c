/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: selborji <selborji>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/27 18:15:02 by selborji          #+#    #+#             */
/*   Updated: 2026/02/28 15:47:27 by selborji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_calculate(char *s, char c)
{
	int	tkn;
	int	nbr;

	nbr = 0;
	while (*s)
	{
		tkn = 0;
		while (*s && *s == c)
			s++;
		while (*s && *s != c)
		{
			if (tkn == 0)
			{
				tkn = 1;
				nbr++;
			}
			s++;
		}
	}
	return (nbr);
}

static char	*ft_fill(char *str, char c, int *i)
{
	int		n;
	int		s;
	int		len;
	char	*ss;

	len = 0;
	n = *i;
	while (str[n] && str[n] == c)
		n++;
	s = n;
	while (str[n] && str[n] != c)
		n++;
	len = n - s;
	ss = malloc(sizeof(char) * (len + 1));
	if (!ss)
		return (NULL);
	n = 0;
	while (n < len)
	{
		ss[n] = str[s + n];
		n++;
	}
	ss[n] = '\0';
	*i = s + n;
	return (ss);
}

static char	**ft_free(char **strs, int position)
{
	while (position > 0)
	{
		free(strs[position]);
		position--;
	}
	free(strs);
	return (NULL);
}

char	**ft_split(char *s, char c)
{
	int		index;
	int		str_pos;
	int		nbrof_words;
	char	**strs;

	nbrof_words = ft_calculate(s, c);
	strs = malloc(sizeof(char *) * (nbrof_words + 1));
	if (!s)
		return (NULL);
	index = 0;
	str_pos = 0;
	while (index < nbrof_words)
	{
		strs[index] = ft_fill(s, c, &str_pos);
		if (!strs[index])
			return (ft_free(strs, index -1));
		index++;
	}
	strs[index] = NULL;
	return (strs);
}

int	find_min_position(t_stack *a)
{
	int	min;
	int	pos;
	int	i;

	if (!a)
		return (-1);
	min = a->value;
	pos = 0;
	i = 0;
	while (a)
	{
		if (a->value < min)
		{
			min = a->value;
			pos = i;
		}
		a = a->next;
		i++;
	}
	return (pos);
}
