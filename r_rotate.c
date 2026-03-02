/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   r_rotate.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: selborji <selborji>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 11:07:18 by selborji          #+#    #+#             */
/*   Updated: 2026/02/28 12:03:01 by selborji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_stack	*befor_back_stack(t_stack *head)
{
	if (!head)
		return (NULL);
	while (head->next->next)
		head = head->next;
	return (head);
}

static void	r_rotate(t_stack **head)
{
	t_stack	*tmp;
	t_stack	*tmpp;
	t_stack	*last;

	if (!head || !*head || !(*head)->next)
		return ;
	tmp = *head;
	tmpp = befor_back_stack(*head);
	last = back_stack(*head);
	last->next = tmp;
	tmpp->next = NULL;
	*head = last;
}

void	rra(t_stack **a)
{
	if (a && *a && (*a)->next)
	{
		r_rotate(a);
		write(1, "rra\n", 4);
	}
}

void	rrb(t_stack **b)
{
	if (b && *b && (*b)->next)
	{
		r_rotate(b);
		write(1, "rrb\n", 4);
	}
}
