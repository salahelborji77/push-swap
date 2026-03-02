/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: selborji <selborji>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 11:04:04 by selborji          #+#    #+#             */
/*   Updated: 2026/02/28 12:07:07 by selborji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push(t_stack **dst, t_stack **src)
{
	t_stack	*head;

	if (!src || !*src)
		return ;
	head = (*src)->next;
	(*src)->next = *dst;
	*dst = *src;
	*src = head;
}

void	pa(t_stack **a, t_stack **b)
{
	if (b && *b)
	{
		push(a, b);
		write(1, "pa\n", 3);
	}
}

void	pb(t_stack **b, t_stack **a)
{
	if (a && *a)
	{
		push(b, a);
		write(1, "pb\n", 3);
	}
}
