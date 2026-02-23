/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minitalk.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrojouan <mrojouan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 17:18:56 by mrojouan          #+#    #+#             */
/*   Updated: 2026/02/23 16:35:53 by mrojouan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MINITALK_H
# define MINITALK_H

# include <signal.h>
# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include <stdio.h>

int		verif_pid_max(char *str);
int		is_valid_pid(char *str);
int		ft_atoi(const char *nptr);
int		ft_strlen(char *str);

char	*ft_strjoin(char *s1, char *s2);
char	*ft_strdup(char *s);
char	*ft_itoa(int nbr);

#endif
