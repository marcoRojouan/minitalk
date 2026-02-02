/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrojouan <mrojouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 17:47:08 by mrojouan          #+#    #+#             */
/*   Updated: 2026/02/02 17:27:22 by mrojouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <minitalk.h>

volatile sig_atomic_t is_acknowledge = 0;

static void signal_handler(int signum)
{
	(void)signum;
	is_acknowledge = 1;
}

static void char_to_byte(int octet, int server_pid)
{ 
	int i;

	i = 0;
	while (i < 8)
	{
		is_acknowledge = 0;
		if ((octet >> i) & 1)
			kill(server_pid, SIGUSR2);
		else
			kill(server_pid, SIGUSR1);
		while (is_acknowledge == 0)
			;
		i++;
	}
}
static void conversion_call(char *message, int server_pid)
{
	int octet;
	int i;

	i = 0;
	while (message[i])
	{
		octet = message[i];
		char_to_byte(octet, server_pid);
		i++;		
	}
	char_to_byte(0, server_pid);
}


int main(int ac, char **av)
{
	struct sigaction	action;
	int 	server_pid;

	action.sa_handler = signal_handler;
  	sigemptyset(&action.sa_mask);
  	action.sa_flags = 0;

	sigaction(SIGUSR1, &action, NULL);
	if (ac == 3 && is_valid_pid(av[1]) && !verif_pid_max(av[1]))
	{	
		server_pid = ft_atoi(av[1]);
		send_message(av[2], server_pid);
	}	
	return (0);
}