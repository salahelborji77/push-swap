/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_under5.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: selborji <selborji>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 11:09:40 by selborji          #+#    #+#             */
/*   Updated: 2026/03/01 17:00:04 by selborji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack *head)
{
	if (!head)
		return (1);
	while (head->next)
	{
		if (head->value > head->next->value)
			return (0);
		head = head->next;
	}
	return (1);
}

void	two_args(t_stack **head)
{
	if ((*head)->value < (*head)->next->value)
		return ;
	sa(head);
}

void	three_args(t_stack **head)
{
	t_stack	*bigger;

	bigger = get_bigger(*head);
	if (bigger == *head)
		ra(head);
	else if (bigger == (*head)->next)
		rra(head);
	two_args(head);
}

void	sort_four(t_stack **a, t_stack **b)
{
	int	min_pos;

	min_pos = find_min_position(*a);
	if (min_pos < 0)
		return ;
	else if (min_pos == 1)
		ra(a);
	else if (min_pos == 2)
	{
		ra(a);
		ra(a);
	}
	else if (min_pos == 3)
		rra(a);
	pb(b, a);
	three_args(a);
	pa(a, b);
}

void	sort_five(t_stack **a, t_stack **b)
{
	int	min_pos;

	min_pos = find_min_position(*a);
	if (min_pos < 0)
		return ;
	else if (min_pos == 1)
		ra(a);
	else if (min_pos == 2)
	{
		ra(a);
		ra(a);
	}
	else if (min_pos == 3)
	{
		rra(a);
		rra(a);
	}
	else if (min_pos == 4)
		rra(a);
	pb(b, a);
	sort_four(a, b);
	pa(a, b);
}
