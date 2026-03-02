/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: selborji <selborji>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 11:07:48 by selborji          #+#    #+#             */
/*   Updated: 2026/03/01 15:10:01 by selborji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_biggger(t_stack *head)
{
	t_stack	*tmp;

	if (!head)
		return (-1);
	tmp = head;
	while (head)
	{
		if (head->value > tmp->value)
			tmp = head;
		head = head->next;
	}
	return (tmp->pos);
}

int	size_stack(t_stack *head)
{
	int	i;

	i = 0;
	stack_indexing(head);
	while (head)
	{
		i++;
		head = head->next;
	}
	return (i);
}

void	sort_big_stack(t_stack **a, t_stack **b)
{
	int	max_pos;
	int	i;
	int	stack_size;
	int	max_bit;
	int	j;

	i = -1;
	max_bit = 0;
	stack_size = size_stack(*a);
	max_pos = get_biggger(*a);
	while (max_pos >> max_bit != 0)
		max_bit++;
	while (++i < max_bit)
	{
		j = -1;
		while (++j < stack_size)
		{
			if ((((*a)->pos >> i) & 1) == 0)
				pb(b, a);
			else
				ra(a);
		}
		while (*b != NULL)
			pa(a, b);
	}
}
