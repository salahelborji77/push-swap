/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: selborji <selborji>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 11:06:57 by selborji          #+#    #+#             */
/*   Updated: 2026/02/28 11:57:14 by selborji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_stack **head)
{
	t_stack	*tmp;
	t_stack	*last;

	if (!head || !*head || !(*head)->next)
		return ;
	tmp = *head;
	*head = (*head)->next;
	last = back_stack(*head);
	tmp->next = NULL;
	last->next = tmp;
}

void	ra(t_stack **a)
{
	if (a && *a && (*a)->next)
	{
		rotate(a);
		write(1, "ra\n", 3);
	}
}

void	rb(t_stack **b)
{
	if (b && *b && (*b)->next)
	{
		rotate(b);
		write(1, "rb\n", 3);
	}
}
