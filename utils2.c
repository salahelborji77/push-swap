/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: selborji <selborji>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 11:39:42 by selborji          #+#    #+#             */
/*   Updated: 2026/03/02 01:25:47 by selborji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_digit(int c)
{
	return (c <= 58 && c >= 48);
}

int	ft_strlen(char *s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

int	ft_atoi(char *nbr, int *err)
{
	long	res;
	int		sign;

	res = 0;
	sign = 1;
	if (*nbr == '+' || *nbr == '-')
	{
		if (*nbr == '-')
			sign = -1;
		++nbr;
	}
	if (*nbr == '\0')
		return (*err = 1, 0);
	while (*nbr)
	{
		if (!ft_digit(*nbr))
			return (*err = 1, -1);
		res = 10 * res + *nbr - 48;
		if (sign * res > INT_MAX || sign * res < INT_MIN)
			return (*err = 1, -1);
		++nbr;
	}
	return (res * sign);
}
