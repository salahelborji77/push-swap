/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: selborji <selborji>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 11:03:16 by selborji          #+#    #+#             */
/*   Updated: 2026/02/28 16:19:56 by selborji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort(t_stack **a, t_stack **b)
{
	int	size;

	size = size_stack(*a);
	if (size < 2 || is_sorted(*a))
		return ;
	else if (size == 2)
		two_args(a);
	else if (size == 3)
		three_args(a);
	else if (size == 4)
		sort_four(a, b);
	else if (size == 5)
		sort_five(a, b);
	else
		sort_big_stack(a, b);
}
