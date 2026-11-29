/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: labusheh <labusheh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/27 06:11:22 by labusheh         #+#    #+#              */
/*   Updated: 2026/11/29 13:13:54 by labusheh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_all(t_stack *a, char **parts)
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

static void	add_back(t_stack *stack, int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return ;
	node->value = value;
	node->index = 0;
	node->next = NULL;
	node->prev = stack->bottom;
	if (stack->bottom)
		stack->bottom->next = node;
	else
		stack->top = node;
	stack->bottom = node;
	stack->size++;
}

static void	handle(t_data *data, char *argv)
{
	char	**parts;
	int		i;
	int		error;
	long	val;

	parts = ft_split(argv, ' ');
	if (!parts)
		print_error_and_exit();
	i = 0;
	error = 0;
	while (parts[i])
	{
		val = ft_atol_check(parts[i], &error);
		if (error)
		{
			free_all(data->a, parts);
			print_error_and_exit();
		}
		add_back(data->a, (int) val);
		i++;
	}
	free_all(NULL, parts);
}

int	main(int argc, char **argv)
{
	t_data	data;
	t_stack	a;
	t_stack	b;
	int		i;

	if (argc < 2)
		return (0);
	ft_bzero(&data, sizeof(t_data));
	ft_bzero(&a, sizeof(t_stack));
	ft_bzero(&b, sizeof(t_stack));
	data.a = &a;
	data.b = &b;
	i = 1;
	while (i < argc)
		handle(&data, argv[i++]);
	free_all(&a, NULL);
	return (0);
}
