/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrojouan <mrojouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 15:15:33 by mrojouan          #+#    #+#             */
/*   Updated: 2026/02/23 16:32:16 by mrojouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <minitalk.h>

int	ft_strlen(char *str)
{
	int	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strdup(char *s)
{
	char	*dup;
	int		i;
	int		len;

	len = ft_strlen(s);
	dup = NULL;
	dup = malloc(sizeof(char) * len + 1);
	if (!dup)
		return (0);
	i = 0;
	while (i < len)
	{
		dup[i] = s[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}

static int	ft_nbrlen(long nbr)
{
	int	nbr_count;

	nbr_count = 0;
	if (nbr == 0)
		return (1);
	if (nbr < 0)
		nbr = -nbr;
	while (nbr > 0)
	{
		nbr = nbr / 10;
		nbr_count++;
	}
	return (nbr_count);
}

char	*ft_itoa(int nbr)
{
	char	*str_nbr;
	int		len;
	long	lnbr;
	int		is_neg;

	lnbr = nbr;
	is_neg = (lnbr < 0);
	if (lnbr < 0)
		lnbr = -lnbr;
	len = ft_nbrlen(lnbr) + is_neg;
	str_nbr = malloc(sizeof(char) * (len + 1));
	if (!str_nbr)
		return (0);
	str_nbr[len] = '\0';
	while (len > is_neg)
	{
		str_nbr[len - 1] = (lnbr % 10) + '0';
		lnbr = lnbr / 10;
		len--;
	}
	if (is_neg == 1)
		str_nbr[0] = '-';
	return (str_nbr);
}

int	ft_atoi(const char *nptr)
{
	int	i;
	int	multi;
	int	nbr;

	i = 0;
	multi = 1;
	nbr = 0;
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			multi = multi * -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		nbr = nbr * 10 + (nptr[i] - '0');
		i++;
	}
	return (nbr * multi);
}

char	*ft_strjoin(char *s1, char *s2)
{
	int		s1len;
	int		s2len;
	int		i;
	int		j;
	char	*tab;

	if (!s1 || !s2)
		return (NULL);
	s1len = ft_strlen(s1);
	s2len = ft_strlen(s2);
	tab = NULL;
	tab = malloc(sizeof(char) * (s1len + s2len) + 1);
	if (!tab)
		return (0);
	i = 0;
	j = 0;
	while (s1[i])
		tab[j++] = s1[i++];
	i = 0;
	while (s2[i])
		tab[j++] = s2[i++];
	tab[j] = 0;
	return (tab);
}
