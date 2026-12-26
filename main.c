/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: labusheh <labusheh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/27 06:11:22 by labusheh         #+#    #+#              */
/*   Updated: 2026/12/26 08:16:52 by labusheh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	cleanup_and_exit(t_stack *stack, char **parts)
{
	free_all(stack, parts);
	print_error_and_exit();
}

static int	has_duplicate_in_stack(t_stack *stack, int value)
{
	t_node	*curr;

	curr = stack->top;
	while (curr)
	{
		if (curr->value == value)
			return (1);
		curr = curr->next;
	}
	return (0);
}

static void	handle(t_data *data, char *argv)
{
	char	**parts;
	int		i;
	int		error;
	long	val;

	if (!argv[0])
		cleanup_and_exit(&data->a, NULL);
	parts = ft_split(argv, ' ');
	if (!parts || !parts[0])
		cleanup_and_exit(&data->a, parts);
	i = 0;
	error = 0;
	while (parts[i])
	{
		val = ft_atol_check(parts[i], &error);
		if (error || has_duplicate_in_stack(&data->a, (int) val))
			cleanup_and_exit(&data->a, parts);
		if (add_back(&data->a, (int) val) == 0)
			cleanup_and_exit(&data->a, parts);
		i++;
	}
	free_parts(parts);
}

static void	run_algorithm(t_data *data)
{
	if (is_sorted(&data->a))
		return ;
	if (data->algo == ALGO_SIMPLE)
		sort_simple(data);
	else if (data->algo == ALGO_MEDIUM)
		sort_medium(data);
	else if (data->algo == ALGO_COMPLEX)
		sort_medium(data);
	else if (data->a.size <= 5)
		sort_simple(data);
	else
		sort_medium(data);
}

int	main(int argc, char **argv)
{
	t_data	data;
	int		i;

	if (argc < 2)
		return (0);
	init_data(&data);
	i = 1;
	while (i < argc)
	{
		if (!parse_args(argv[i], &data))
			handle(&data, argv[i]);
		i++;
	}
	data.disorder = compute_disorder(&data.a);
	run_algorithm(&data);
	print_bench(&data);
	free_stack(&data.a);
	free_stack(&data.b);
	return (0);
}
