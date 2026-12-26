/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   pa.c                                              :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: labusheh <labusheh@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
<<<<<<< HEAD
/*   Created: 2026/12/02 21:54:26 by labusheh         #+#    #+#              */
/*   Updated: 2026/12/25 21:44:25 by labusheh        ###   ########.fr        */
=======
/*   Created: 2026/12/02 21:54:26 by dnasrall         #+#    #+#              */
/*   Updated: 2026/12/25 19:54:53 by dnasrall        ###   ########.fr        */
>>>>>>> 4afd081 (add complexAg)
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_data *data)
{
	if (take_put(&data->a, &data->b) == 1)
	{
		data->counter.pa++;
		write(1, "pa\n", 3);
	}
}
