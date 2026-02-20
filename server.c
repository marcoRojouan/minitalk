/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrojouan <mrojouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 12:50:59 by mrojouan          #+#    #+#             */
/*   Updated: 2026/02/04 14:02:55 by mrojouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <minitalk.h>

static void	signal_handler(int sig)
{
	static unsigned char	bits;
	static int				count;

	if (sig == SIGUSR2)
		bits = bits | 1 << count;
	count++;
	if (count == 8)
	{
		if (bits == 0)
		{
			write(1, "\n", 1);
		}
		else
			write(1, &bits, 1);
		bits = 0;
		count = 0;
	}
}

static int	print_serverpid(void)
{
	int		pid;
	char	*pid_to_print;

	pid = getpid();
	pid_to_print = ft_itoa(pid);
	if (!pid_to_print)
		return (0);
	write(1, pid_to_print, ft_strlen(pid_to_print));
	write(1, "\n", 1);
	free(pid_to_print);
	return (1);
}

int	main(void)
{
	signal(SIGUSR1, signal_handler);
	signal(SIGUSR2, signal_handler);
	if (print_serverpid() == 0)
		return (0);
	while (1)
		;
	return (0);
}
