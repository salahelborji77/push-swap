/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: selborji <selborji>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 11:06:22 by selborji          #+#    #+#             */
/*   Updated: 2026/02/28 15:15:06 by selborji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_stack	*create_stack(int value)
{
	t_stack	*tmp;

	tmp = malloc(sizeof(t_stack));
	if (!tmp)
		return (NULL);
	tmp->pos = -1;
	tmp->next = NULL;
	tmp->value = value;
	return (tmp);
}

t_stack	*back_stack(t_stack *head)
{
	if (!head)
		return (NULL);
	while (head->next)
		head = head->next;
	return (head);
}

void	push_stack(t_stack **head, int value)
{
	t_stack	*tmp;
	t_stack	*last;

	tmp = create_stack(value);
	if (!tmp)
		free_stack(head);
	else if (!*head)
		*head = tmp;
	else
	{
		last = back_stack(*head);
		last->next = tmp;
	}
}

t_stack	*get_bigger(t_stack *head)
{
	t_stack	*tmp;

	if (!head)
		return (NULL);
	tmp = head;
	while (head)
	{
		if (head->value > tmp->value)
			tmp = head;
		head = head->next;
	}
	return (tmp);
}

void	stack_indexing(t_stack *head)
{
	t_stack	*current;
	t_stack	*compare;
	int		index;

	current = head;
	while (current)
	{
		index = 0;
		compare = head;
		while (compare)
		{
			if (compare->value < current->value)
				index++;
			compare = compare->next;
		}
		current->pos = index;
		current = current->next;
	}
}
