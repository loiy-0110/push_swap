/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   sa.c                                              :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: labusheh <labusheh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
<<<<<<< HEAD
/*   Created: 2026/11/16 14:57:55 by labusheh         #+#    #+#              */
/*   Updated: 2026/12/25 21:45:39 by labusheh        ###   ########.fr        */
=======
/*   Created: 2026/11/16 14:57:55 by dnasrall         #+#    #+#              */
/*   Updated: 2026/12/26 00:26:53 by dnasrall        ###   ########.fr        */
>>>>>>> 4afd081 (add complexAg)
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_data *data)
{
	if (swap_stack(&data->a) == 1)
	{
		data->counter.sa++;
		write(1, "sa\n", 3);
	}
}
