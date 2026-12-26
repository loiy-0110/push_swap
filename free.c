/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   free.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: labusheh <labusheh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/02 23:51:03 by labusheh         #+#    #+#              */
/*   Updated: 2026/12/26 08:16:55 by labusheh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_stack(t_stack *stack)
{
	t_node	*tmp;

	if (!stack)
		return ;
	while (stack->top != NULL)
	{
		tmp = stack->top->next;
		free(stack->top);
		stack->top = tmp;
	}
	init_stack(stack);
}

void	free_parts(char **parts)
{
	size_t	i;

	i = 0;
	if (parts == NULL)
		return ;
	while (parts[i] != NULL)
	{
		free(parts[i]);
		i++;
	}
	free(parts);
}

void	free_all(t_stack *a, char **parts)
{
	free_parts(parts);
	free_stack(a);
}
