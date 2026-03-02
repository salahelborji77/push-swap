/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: selborji <selborji>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 11:02:31 by selborji          #+#    #+#             */
/*   Updated: 2026/02/28 11:44:06 by selborji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_stack **head)
{
	t_stack	*tmp;
	t_stack	*last;

	if (!head || !*head || !(*head)->next)
		return ;
	tmp = *head;
	last = (*head)->next;
	tmp->next = last->next;
	last->next = tmp;
	*head = last;
}

void	sa(t_stack **a)
{
	if (a && *a && (*a)->next)
	{
		swap(a);
		write(1, "sa\n", 3);
	}
}

void	sb(t_stack **b)
{
	if (b && *b && (*b)->next)
	{
		swap(b);
		write(1, "sb\n", 3);
	}
}
