/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minitalk.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: loup <loup@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 17:18:56 by mrojouan          #+#    #+#             */
/*   Updated: 2026/02/23 17:46:47 by loup             ###   ########.fr       */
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

void	*ft_memcpy(void *dest, const void *src, unsigned int n);

char	*ft_itoa(int nbr);

#endif
