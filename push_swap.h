/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: selborji <selborji>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 12:13:35 by selborji          #+#    #+#             */
/*   Updated: 2026/02/28 23:30:45 by selborji         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include<stdio.h>
# include<stdlib.h>
# include<unistd.h>
# include<limits.h>

typedef struct s_stack
{
	int				value;
	int				pos;
	struct s_stack	*next;
}	t_stack;

t_stack	*back_stack(t_stack *head);
void	push_stack(t_stack **head, int value);
int		ft_atoi(char *nbr, int *err);
char	**ft_split(char *s, char c);
int		ft_strlen(char *s);
char	*ft_strjoin(char **src, int arc, int sep);
void	free_stack(t_stack **head);
void	free_matrice(char **src);
int		is_empty(char **arv);
void	pa(t_stack **a, t_stack **b);
void	pb(t_stack **a, t_stack **b);
void	sa(t_stack **a);
void	sb(t_stack **b);
void	ra(t_stack **a);
void	rb(t_stack **b);
void	rra(t_stack **a);
void	rrb(t_stack **b);
t_stack	*get_bigger(t_stack *head);
int		get_biggger(t_stack *head);
int		find_min_position(t_stack *a);
void	two_args(t_stack **head);
void	three_args(t_stack **head);
void	sort_four(t_stack **a, t_stack **b);
void	sort_five(t_stack **a, t_stack **b);
int		size_stack(t_stack *head);
void	sort(t_stack **a, t_stack **b);
void	sort_big_stack(t_stack **stack_a, t_stack **stack_b);
void	stack_indexing(t_stack *head);
int		is_sorted(t_stack *head);
#endif
