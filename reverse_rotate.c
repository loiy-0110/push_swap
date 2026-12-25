/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   reverse_rotate.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: labusheh <labusheh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/03 04:10:19 by labusheh         #+#    #+#              */
/*   Updated: 2026/12/25 21:45:32 by labusheh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	reverse_rotate_stack(t_stack *stack)
{
	t_node	*tmp;

	if (stack->top == NULL || stack->top->next == NULL)
		return (0);
	tmp = stack->bottom->prev;
	stack->top->prev = stack->bottom;
	stack->bottom->next = stack->top;
	stack->top = stack->bottom;
	stack->top->prev = NULL;
	stack->bottom = tmp;
	tmp->next = NULL;
	return (1);
}

void	rra(t_data *data)
{
	if (reverse_rotate_stack(&data->a) == 1)
	{
		data->counter.rra++;
		write(1, "rra\n", 4);
	}
}

void	rrb(t_data *data)
{
	if (reverse_rotate_stack(&data->b) == 1)
	{
		data->counter.rrb++;
		write(1, "rrb\n", 4);
	}
}

void	rrr(t_data *data)
{
	int	reverse_a;
	int	reverse_b;

	reverse_a = reverse_rotate_stack(&data->a);
	reverse_b = reverse_rotate_stack(&data->b);
	if (reverse_a == 1 || reverse_b == 1)
	{
		data->counter.rrr++;
		write(1, "rrr\n", 4);
	}
}
