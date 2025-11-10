/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aguilleu <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/20 17:21:23 by aguilleu          #+#    #+#             */
/*   Updated: 2024/11/26 11:35:56 by aguilleu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 10000000
# endif

# include <fcntl.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

char	*get_next_line(int fd);

char	*actual_line(char *buffer);

char	*next_line(char *buffer);

char	*bytes_read(int fd, char *buffer, char *line);

char	*ft_strjoin(char *s1, char *s2);

size_t	ft_strlen(const char *s);

char	*ft_strchr(const char *s, int c);

void	ft_bzero(void *str, size_t n);

#endif
