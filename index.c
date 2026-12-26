/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   index.c                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: labusheh <labusheh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/26 00:39:58 by labusheh         #+#    #+#              */
/*   Updated: 2026/12/26 05:40:33 by labusheh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_indices(t_stack *stack)
{
	t_node	*current;
	t_node	*other;
	size_t	smaller_count;

	if (!stack || !stack->top)
		return ;
	current = stack->top;
	while (current)
	{
		smaller_count = 0;
		other = stack->top;
		while (other)
		{
			if (other->value < current->value)
				smaller_count++;
			other = other->next;
		}
		current->index = smaller_count;
		current = current->next;
	}
}

int	is_sorted(t_stack *stack)
{
	t_node	*current;

	if (!stack || stack->size < 2)
		return (1);
	current = stack->top;
	while (current && current->next)
	{
		if (current->value > current->next->value)
			return (0);
		current = current->next;
	}
	return (1);
}
