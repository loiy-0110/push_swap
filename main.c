/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: labusheh <labusheh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/27 06:11:22 by labusheh         #+#    #+#              */
/*   Updated: 2026/12/25 21:45:51 by labusheh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_all(t_stack *a, char **parts)
{
	free_parts(parts);
	free_stack(a);
}

static void	cleanup_and_exit(t_stack *stack, char **parts)
{
	free_all(stack, parts);
	print_error_and_exit();
}

static void	handle(t_data *data, char *argv)
{
	char	**parts;
	int		i;
	int		error;
	long	val;

	parts = ft_split(argv, ' ');
	if (!parts)
		cleanup_and_exit(&data->a, parts);
	i = 0;
	error = 0;
	while (parts[i])
	{
		val = ft_atol_check(parts[i], &error);
		if (error)
			cleanup_and_exit(&data->a, parts);
		if (add_back(&data->a, (int) val) == 0)
			cleanup_and_exit(&data->a, parts);
		i++;
	}
	free_parts(parts);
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
		handle(&data, argv[i++]);
	free_stack(&data.a);
	free_stack(&data.b);
	return (0);
}
