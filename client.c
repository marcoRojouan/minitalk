/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: loup <loup@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 17:47:08 by mrojouan          #+#    #+#             */
/*   Updated: 2026/02/23 17:59:14 by loup             ###   ########.fr       */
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
		usleep(1000);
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
