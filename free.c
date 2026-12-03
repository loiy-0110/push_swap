/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   free.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: dnasrall <dnasrall@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/02 23:51:03 by dnasrall         #+#    #+#              */
/*   Updated: 2026/12/03 01:49:10 by dnasrall        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_all(t_stack *a, char **parts)
{
	t_node	*tmp;
	int		i;

	i = 0;
	while (parts && parts[i])
	{
		free(parts[i]);
		i++;
	}
	free(parts);
	while (a && a->top)
	{
		tmp = a->top->next;
		free(a->top);
		a->top = tmp;
	}
	if (a)
		a->bottom = NULL;
}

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
