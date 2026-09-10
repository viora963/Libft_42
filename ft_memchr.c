/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viora963                                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 19:35:06 by viora963          #+#    #+#             */
/*   Updated: 2025/11/08 01:23:08 by viora963         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*ptr;
	size_t				i;

	ptr = (const unsigned char *)s;
	i = 0;
	while (i < n && ptr[i] != (unsigned char)c)
		i++;
	if (i < n)
		return ((void *)(ptr + i));
	return (NULL);
}

/*#include <stdio.h>

int	main(void)
{
	const char str[] = "viora";
	int c = 'b';

	char *result = ft_memchr(str,c,5);
	if (result)
		printf("Found: %c\n", *result);
	else
		printf("Not found");
	return (0);
}*/
