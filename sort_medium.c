/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   sort_medium.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: labusheh <labusheh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/26 02:53:35 by labusheh         #+#    #+#              */
/*   Updated: 2026/12/26 08:17:00 by labusheh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	chunk_span(size_t size)
{
	size_t	span;

	span = 1;
	while (span * span < size)
		span++;
	if (size >= 500)
		return (span + 14);
	if (size >= 400)
		return (span + 13);
	if (size >= 300)
		return (span + 12);
	if (size >= 200)
		return (span + 10);
	if (size >= 100)
		return (span + 7);
	return (span + 5);
}

static size_t	find_max_pos(t_stack *stack)
{
	t_node	*curr;
	size_t	pos;
	size_t	max_pos;
	size_t	max_idx;

	if (!stack || !stack->top)
		return (0);
	curr = stack->top;
	max_idx = curr->index;
	max_pos = 0;
	pos = 0;
	while (curr)
	{
		if (curr->index > max_idx)
		{
			max_idx = curr->index;
			max_pos = pos;
		}
		curr = curr->next;
		pos++;
	}
	return (max_pos);
}

static void	bring_b_to_top(t_data *data, size_t pos)
{
	size_t	steps;

	if (pos <= data->b.size / 2)
	{
		while (pos-- > 0)
			rb(data);
		return ;
	}
	steps = data->b.size - pos;
	while (steps-- > 0)
		rrb(data);
}

void	sort_medium(t_data *data)
{
	size_t	span;
	size_t	pushed;

	if (!data || is_sorted(&data->a))
		return ;
	assign_indices(&data->a);
	span = chunk_span(data->a.size);
	pushed = 0;
	while (data->a.size > 0)
	{
		if (data->a.top->index <= pushed + span)
		{
			pb(data);
			if (data->b.top && data->b.top->index < pushed)
				rb(data);
			pushed++;
		}
		else
			ra(data);
	}
	while (data->b.size > 0)
	{
		bring_b_to_top(data, find_max_pos(&data->b));
		pa(data);
	}
}
