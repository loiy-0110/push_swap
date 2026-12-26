/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   bench.c                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: labusheh <labusheh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/26 07:47:25 by labusheh         #+#    #+#              */
/*   Updated: 2026/12/26 08:17:04 by labusheh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	total_ops(t_bench *c)
{
	size_t	total;

	total = c->sa + c->sb + c->ss + c->pa + c->pb;
	total += c->ra + c->rb + c->rr;
	total += c->rra + c->rrb + c->rrr;
	return (total);
}

static void	put_strategy(t_data *data)
{
	ft_putstr_fd("[bench] strategy: ", 2);
	if (data->algo == ALGO_SIMPLE)
		ft_putstr_fd("Simple / O(n^2)\n", 2);
	else if (data->algo == ALGO_MEDIUM)
		ft_putstr_fd("Medium / O(n*sqrt(n))\n", 2);
	else if (data->algo == ALGO_COMPLEX)
		ft_putstr_fd("Complex / O(n log n)\n", 2);
	else if (data->disorder < 0.2)
		ft_putstr_fd("Adaptive / O(n^2)\n", 2);
	else if (data->disorder < 0.5)
		ft_putstr_fd("Adaptive / O(n*sqrt(n))\n", 2);
	else
		ft_putstr_fd("Adaptive / O(n log n)\n", 2);
}

static void	put_disorder(double disorder)
{
	long	hundredths;

	hundredths = (long)(disorder * 10000.0 + 0.5);
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd((int)(hundredths / 100), 2);
	ft_putstr_fd(".", 2);
	if ((hundredths % 100) < 10)
		ft_putstr_fd("0", 2);
	ft_putnbr_fd((int)(hundredths % 100), 2);
	ft_putstr_fd("%\n", 2);
}

static void	put_op_line(char *label, size_t count)
{
	ft_putstr_fd(label, 2);
	ft_putnbr_fd((int) count, 2);
}

void	print_bench(t_data *data)
{
	t_bench	*c;

	if (!data || !data->bench)
		return ;
	c = &data->counter;
	put_disorder(data->disorder);
	put_strategy(data);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd((int) total_ops(c), 2);
	ft_putstr_fd("\n", 2);
	put_op_line("[bench] sa: ", c->sa);
	put_op_line(" sb: ", c->sb);
	put_op_line(" ss: ", c->ss);
	put_op_line(" pa: ", c->pa);
	put_op_line(" pb: ", c->pb);
	ft_putstr_fd("\n", 2);
	put_op_line("[bench] ra: ", c->ra);
	put_op_line(" rb: ", c->rb);
	put_op_line(" rr: ", c->rr);
	put_op_line(" rra: ", c->rra);
	put_op_line(" rrb: ", c->rrb);
	put_op_line(" rrr: ", c->rrr);
	ft_putstr_fd("\n", 2);
}
