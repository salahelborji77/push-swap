/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validator.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: selborji <selborji>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 11:01:18 by selborji          #+#    #+#             */
/*   Updated: 2026/02/28 11:14:57 by selborji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_space(int c)
{
	return (c == 32 || (c >= 9 && c <= 13));
}

static int	empty_helper(char *s)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (!is_space(s[i]))
			return (0);
		++i;
	}
	return (1);
}

int	is_empty(char **arv)
{
	int	i;

	i = 0;
	while (arv[i])
	{
		if (empty_helper(arv[i]))
			return (1);
		++i;
	}
	return (0);
}
