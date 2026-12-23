/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_swap.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: dnasrall <dnasrall@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/16 13:23:48 by dnasrall         #+#    #+#              */
/*   Updated: 2026/12/03 01:53:17 by dnasrall        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <stddef.h>
#include <stdlib.h>
#include<unistd.h>
#include "libft/libft.h"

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
void	init_stack(t_stack *stack);
int		add_back(t_stack *stack, int value);
void	init_data(t_data *data);
void	free_parts(char **parts);
void	free_stack(t_stack *stack);
int	take_put(t_stack *stack_d, t_stack *stack_s);
void	print_error_and_exit(void);
long	ft_atol_check(char *str, int *error);
#endif
