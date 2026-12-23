/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ss.c                                              :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: dnasrall <dnasrall@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/16 16:40:30 by dnasrall         #+#    #+#              */
/*   Updated: 2026/12/02 21:54:02 by dnasrall        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ss(t_data *data)
{
	int	swap_a;
	int	swap_b;

	swap_a = swap_stack(&data->a);
	swap_b = swap_stack(&data->b);
	if (swap_a == 1 || swap_b == 1)
	{
		data->counter.ss++;
		write(1,"ss\n",3);
	}
}
