/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viora963                                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 01:33:48 by viora963          #+#    #+#             */
/*   Updated: 2025/11/07 23:09:51 by viora963         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
# include <fcntl.h>

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}
/*int main(void)
{
	int	fd;
	fd = open("test.txt",O_CREAT | O_RDWR | O_TRUNC,0644);
	if (fd == -1)
		return (1);
	ft_putchar_fd('A',fd);
	close(fd);
	return (0);
}*/