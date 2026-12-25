/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   rotate.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: dnasrall <dnasrall@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/03 03:19:52 by dnasrall         #+#    #+#              */
/*   Updated: 2026/12/03 04:09:27 by dnasrall        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rotate_stack(t_stack *stack)
{
	t_node	*tmp;

	if (stack->top == NULL || stack->top->next == NULL)
		return (0);
	tmp = stack->top;
	stack->top = stack->top->next;
	stack->top->prev = NULL;
	tmp->prev = stack->bottom;
	stack->bottom->next = tmp;
	stack->bottom = tmp;
	stack->bottom->next = NULL;
	return (1);
}

void	ra(t_data *data)
{
	if (rotate_stack(&data->a) == 1)
	{
		data->counter.ra++;
		write(1,"ra\n",3);
	}
}

void	rb(t_data *data)
{
	if (rotate_stack(&data->b) == 1)
	{	
	data->counter.rb++;
	write(1,"rb\n",3);
	}
}

void	rr(t_data *data)
{
	int	rotate_a;
	int	rotate_b;

	rotate_a = rotate_stack(&data->a);
	rotate_b = rotate_stack(&data->b);
	if (rotate_a == 1 || rotate_b == 1)
		{
			data->counter.rr++;
			write(1,"rr\n",3);
		}
}
