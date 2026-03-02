/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrojouan <mrojouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 12:50:59 by mrojouan          #+#    #+#             */
/*   Updated: 2026/03/02 10:44:14 by mrojouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <minitalk.h>

void	print_buffer(char *buffer)
{
	write(1, buffer, ft_strlen(buffer));
	write(1, "\n", 1);	
}

char	*string_append(char *buffer, unsigned char c)
{
	char	*new_buffer;
	size_t	len;

	len = 0;
	if (buffer)
		len = ft_strlen(buffer);
	new_buffer = malloc(len + 2);
	if (!new_buffer)
		return (NULL);
	if (buffer)
	{
		ft_memcpy(new_buffer, buffer, len);
		free(buffer);
	}
	new_buffer[len] = c;
	new_buffer[len + 1] = '\0';
	return (new_buffer);
}

static void	signal_handler(int sig)
{
	static unsigned char	bits;
	static int				count;
	static char				*buffer;

	if (sig == SIGUSR2)
		bits = bits | 1 << count;
	count++;
	if (count == 8)
	{
		if (bits == 0)
		{
			if (buffer)
			{
				print_buffer(buffer);
				free(buffer);
				buffer = NULL;
			}
		}
		else
			buffer = string_append(buffer, bits);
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
