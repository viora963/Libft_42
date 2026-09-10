/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viora963                                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 01:52:46 by viora963          #+#    #+#             */
/*   Updated: 2025/11/07 23:10:11 by viora963         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
# include <fcntl.h>

void	ft_putstr_fd(char *s, int fd)
{
	if (!s)
		return ;
	write(fd, s, ft_strlen(s));
}
/*int main(void)
{
	int fd;
	fd = open ("sring.txt",O_CREAT | O_RDWR | O_TRUNC , 0644);
	ft_putstr_fd("HELLO TERMINAL'S NOVA !!",1);
	if (fd == -1)
		return (1);
	ft_putstr_fd("HELLO STRING'S NOVA !!,fd);
	close(fd);
	return (0);
}*/
