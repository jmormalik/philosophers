/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaemyu <jaemyu@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 00:31:17 by jaemyu            #+#    #+#             */
/*   Updated: 2025/09/16 00:31:17 by jaemyu           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <philosophers.h>

void	init(char **path, t_tool *tool)
{
	tool->num_of_head = ph_atoi(path[1]);
	tool->time_to_die = ph_atoi(path[2]);
	tool->time_to_eat = ph_atoi(path[3]);
	tool->time_to_sleep = ph_atoi(path[4]);
	if (path[5])
		tool->must_eat = ph_atoi(path[5]);
	
}

int	main(int ac, char **av)
{
	t_tool	*tool;

	if (ac < 5)
		return (1);
	init(av, tool);
}