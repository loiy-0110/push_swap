/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   disorder.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: labusheh <labusheh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/07 23:20:00 by labusheh         #+#    #+#              */
/*   Updated: 2026/12/26 05:40:37 by labusheh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	count_mistakes(t_stack *stack)
{
	t_node	*curr;
	t_node	*runner;
	size_t	mistakes;

	mistakes = 0;
	curr = stack->top;
	while (curr)
	{
		runner = curr->next;
		while (runner)
		{
			if (curr->value > runner->value)
				mistakes++;
			runner = runner->next;
		}
		curr = curr->next;
	}
	return (mistakes);
}

double	compute_disorder(t_stack *stack)
{
	size_t	mistakes;
	size_t	total_pairs;

	if (!stack || stack->size < 2)
		return (0.0);
	mistakes = count_mistakes(stack);
	total_pairs = (stack->size * (stack->size - 1)) / 2;
	if (total_pairs == 0)
		return (0.0);
	return ((double) mistakes / (double) total_pairs);
}
