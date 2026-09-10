/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viora963                                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 12:05:10 by viora963          #+#    #+#             */
/*   Updated: 2025/11/07 23:09:46 by viora963         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
# include <fcntl.h>

void	ft_putendl_fd(char *s, int fd)
{
	if (!s)
		return ;
	write(fd, s, ft_strlen(s));
	write(fd, "\n", 1);
}

/*int main(void)
{
	int fd;
	ft_putendl_fd("HELLO MY TERMINAL !!",1);
	fd = open("string_newline",O_RDWR |O_CREAT |O_TRUNC, 0644);
	if (fd == -1)
		return (1);
	ft_putendl_fd("HELLO string PLUS NEW ligne ",fd);
	close(fd);
}*/
