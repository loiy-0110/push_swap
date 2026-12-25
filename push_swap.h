/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_swap.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: labusheh <labusheh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/16 13:23:48 by labusheh         #+#    #+#              */
/*   Updated: 2026/12/25 22:27:22 by labusheh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>
# include "libft/libft.h"

typedef enum e_algo
{
	ALGO_ADAPTIVE,
	ALGO_SIMPLE,
	ALGO_MEDIUM,
	ALGO_COMPLEX
}	t_algo;

typedef struct s_node
{
	int				value;
	struct s_node	*next;
	struct s_node	*prev;
	size_t			index;
}	t_node;
typedef struct s_stack
{
	t_node	*top;
	t_node	*bottom;
	size_t	size;
}	t_stack;
typedef struct s_bench
{
	size_t	sa;
	size_t	sb;
	size_t	ss;
	size_t	pa;
	size_t	pb;
	size_t	ra;
	size_t	rb;
	size_t	rr;
	size_t	rra;
	size_t	rrb;
	size_t	rrr;
}	t_bench;
typedef struct s_data
{
	t_stack	a;
	t_stack	b;
	t_bench	counter;
	t_algo	algo;
	int		bench;
	double	disorder;
}	t_data;
void	sa(t_data *data);
void	sb(t_data *data);
void	ss(t_data *data);
void	pa(t_data *data);
void	pb(t_data *data);
void	ra(t_data *data);
void	rb(t_data *data);
void	rr(t_data *data);
void	rra(t_data *data);
void	rrb(t_data *data);
void	rrr(t_data *data);

int		swap_stack(t_stack *stack);
int		take_put(t_stack *stack_d, t_stack *stack_s);
int		add_back(t_stack *stack, int value);
void	init_stack(t_stack *stack);
void	init_data(t_data *data);
void	free_parts(char **parts);
void	free_stack(t_stack *stack);

int		is_valid(char *str);
long	ft_atol_check(char *str, int *error);
int		if_dublicate(int *arr, int size);
void	print_error_and_exit(void);
void	parse_args(int argc, char **argv, t_data *data);

void	assign_indices(t_stack *stack);
double	compute_disorder(t_stack *stack);
int		is_sorted(t_stack *stack);
void	sort_small(t_data *data);
void	sort_simple(t_data *data);
void	sort_medium(t_data *data);
void	print_bench(t_data *data);
#endif
