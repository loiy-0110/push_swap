/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   init.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: dnasrall <dnasrall@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/02 22:57:10 by dnasrall         #+#    #+#              */
/*   Updated: 2026/12/02 23:15:59 by dnasrall        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_stack(t_stack *stack)
{
	stack->bottom = NULL;
	stack->size = 0;
	stack->top = NULL;
}

void	init_data(t_data *data)
{
	init_stack(&data->a);
	init_stack(&data->b);
	ft_bzero(&data->counter, sizeof(data->counter));
}
