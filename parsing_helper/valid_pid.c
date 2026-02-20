/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   valid_pid.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrojouan <mrojouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 12:50:54 by mrojouan          #+#    #+#             */
/*   Updated: 2026/02/20 13:13:56 by mrojouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <minitalk.h>

int	verif_pid_max(char *str)
{
	long long	nbr;
	int			multi;
	int			i;

	i = 0;
	nbr = 0;
	multi = 1;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			multi = -1;
		i++;
	}
	while (str[i])
	{
		nbr = nbr * 10 + (str[i] - '0');
		if (multi == 1 && nbr > INT_MAX)
			return (1);
		if (multi == -1 && - nbr < INT_MIN)
			return (1);
		i++;
	}
	return (0);
}

int	is_valid_pid(char *str)
{
	int		i;

	i = 0;
	if (!str)
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}
