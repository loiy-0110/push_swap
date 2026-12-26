/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   sort_simple.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: labusheh <labusheh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/26 01:27:14 by labusheh         #+#    #+#              */
/*   Updated: 2026/12/26 08:16:58 by labusheh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	min_pos(t_stack *stack)
{
	t_node	*curr;
	size_t	pos;
	size_t	best_pos;
	size_t	best_idx;

	if (!stack || !stack->top)
		return (0);
	curr = stack->top;
	best_idx = curr->index;
	best_pos = 0;
	pos = 0;
	while (curr)
	{
		if (curr->index < best_idx)
		{
			best_idx = curr->index;
			best_pos = pos;
		}
		curr = curr->next;
		pos++;
	}
	return (best_pos);
}

static void	move_to_top(t_data *data, size_t pos)
{
	size_t	steps;

	if (pos <= data->a.size / 2)
	{
		while (pos-- > 0)
			ra(data);
		return ;
	}
	steps = data->a.size - pos;
	while (steps-- > 0)
		rra(data);
}

void	sort_simple(t_data *data)
{
	if (!data || is_sorted(&data->a))
		return ;
	assign_indices(&data->a);
	while (data->a.size > 2)
	{
		move_to_top(data, min_pos(&data->a));
		pb(data);
	}
	if (data->a.size == 2 && data->a.top->index > data->a.bottom->index)
		sa(data);
	while (data->b.size > 0)
		pa(data);
}
