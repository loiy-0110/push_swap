/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   complexAlgorithm.c                                :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: labusheh <labusheh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/25 22:48:55 by labusheh         #+#    #+#              */
/*   Updated: 2026/12/26 05:40:40 by labusheh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	restore_a(t_data *data, size_t high_size, size_t rotate_count)
{
	if (data->a.size > high_size)
	{
		while (rotate_count--)
			rra(data);
	}
}

void	partition_a(t_data *data, size_t low_index, size_t size)
{
	size_t	pivot1;
	size_t	pivot2;
	size_t	count;
	size_t	rotate_count;

	rotate_count = 0;
	pivot1 = size / 3 + low_index;
	pivot2 = pivot1 + ((size + 1) / 3);
	count = pivot2 - low_index;
	while (count > 0)
	{
		if (data->a.top->index >= pivot2)
		{
			ra(data);
			rotate_count++;
		}
		else
		{
			pb(data);
			if (data->b.top->index < pivot1)
				rb(data);
			count--;
		}
	}
	restore_a(data, size - (pivot2 - low_index), rotate_count);
}

void	restore_b(t_data *data, size_t low_size)
{
	if (data->b.size > low_size)
	{
		while (low_size--)
		{
			rrb(data);
		}
	}
}

size_t	partition_b(t_data *data, size_t low_index, size_t size)
{
	size_t	pivot1;
	size_t	pivot2;
	size_t	count;
	size_t	rotate_count;

	rotate_count = 0;
	count = size - (size / 3);
	pivot1 = size / 3 + low_index;
	pivot2 = pivot1 + ((size + 1) / 3);
	while (count > 0)
	{
		if (data->b.top->index < pivot1)
		{
			rb(data);
			rotate_count++;
		}
		else
		{
			pa(data);
			if (data->a.top->index < pivot2)
				ra(data);
			count--;
		}
	}
	return (rotate_count);
}
