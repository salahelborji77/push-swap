/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: selborji <selborji>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 11:10:15 by selborji          #+#    #+#             */
/*   Updated: 2026/03/02 01:20:21 by selborji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	dup_stack(t_stack *head)
{
	t_stack	*tmp;
	int		value;

	if (!head)
		return (0);
	value = head->value;
	while (head)
	{
		tmp = head->next;
		value = head->value;
		while (tmp)
		{
			if (value == tmp->value)
				return (1);
			tmp = tmp->next;
		}
		head = head->next;
	}
	return (0);
}

static void	helper(char **arv, t_stack **head)
{
	int	i;
	int	saver;
	int	err;

	if (!arv || !*arv)
		return ;
	i = 0;
	err = 0;
	while (arv[i])
	{
		saver = ft_atoi(arv[i], &err);
		if (err)
		{
			free_stack(head);
			break ;
		}
		push_stack(head, saver);
		++i;
	}
	if (dup_stack(*head))
		free_stack(head);
}

static char	**ft_parser(char **arv, int arc)
{
	char	**res;
	char	*res_s;

	res_s = ft_strjoin(arv, arc, 32);
	if (!res_s)
		return (NULL);
	res = ft_split(res_s, 32);
	free (res_s);
	if (!res)
		return (NULL);
	return (res);
}

int	main(int arc, char **arv)
{
	char	**res;
	t_stack	*a;
	t_stack	*b;

	b = NULL;
	a = NULL;
	if (arc < 2)
		return (0);
	if (is_empty(arv + 1))
		return (write(2, "Error\n", 6), 1);
	res = ft_parser(arv + 1, arc - 1);
	if (!res)
		return (free_matrice(res), write(2, "Error\n", 6), 1);
	helper(res, &a);
	free_matrice(res);
	if (!a)
		return (write(2, "Error\n", 6), 1);
	sort(&a, &b);
	free_stack(&a);
	return (0);
}
