/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrojouan <mrojouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 17:47:08 by mrojouan          #+#    #+#             */
/*   Updated: 2026/03/02 13:26:49 by mrojouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <minitalk.h>

static void	char_to_byte(int octet, int server_pid)
{
	int	i;

	i = 0;
	while (i < 8)
	{
		if ((octet >> i) & 1)
			kill(server_pid, SIGUSR2);
		else
			kill(server_pid, SIGUSR1);
		usleep(100);
		i++;
	}
}

static void	conversion_call(char *message, int server_pid)
{
	int	octet;
	int	i;

	i = 0;
	while (message[i])
	{
		octet = message[i];
		char_to_byte(octet, server_pid);
		i++;
	}
	char_to_byte(0, server_pid);
}

int	main(int ac, char **av)
{
	int	server_pid;

	if (ac == 3 && is_valid_pid(av[1]) && !verif_pid_max(av[1]))
	{
		server_pid = ft_atoi(av[1]);
		conversion_call(av[2], server_pid);
	}
	return (0);
}
