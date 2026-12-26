/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   parse_args.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: labusheh <labusheh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/26 07:28:06 by labusheh         #+#    #+#              */
/*   Updated: 2026/12/26 08:16:46 by labusheh        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_args(char *arg, t_data *data)
{
	if (ft_strncmp(arg, "--bench", 8) == 0)
		return (data->bench = 1, 1);
	if (ft_strncmp(arg, "--adaptive", 11) == 0)
		return (data->algo = ALGO_ADAPTIVE, 1);
	if (ft_strncmp(arg, "--simple", 9) == 0)
		return (data->algo = ALGO_SIMPLE, 1);
	if (ft_strncmp(arg, "--medium", 9) == 0)
		return (data->algo = ALGO_MEDIUM, 1);
	if (ft_strncmp(arg, "--complex", 10) == 0)
		return (data->algo = ALGO_COMPLEX, 1);
	if (arg[0] == '-' && arg[1] == '-')
		print_error_and_exit();
	return (0);
}
