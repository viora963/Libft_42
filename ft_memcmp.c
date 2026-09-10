/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viora963                                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 00:01:38 by viora963          #+#    #+#             */
/*   Updated: 2025/10/30 13:17:04 by viora963         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*ptr1;
	const unsigned char	*ptr2;
	size_t				i;

	ptr1 = (const unsigned char *)s1;
	ptr2 = (const unsigned char *)s2;
	if (n == 0)
		return (0);
	i = 0;
	while (i < n)
	{
		if (ptr1[i] != ptr2[i])
			return (ptr1[i] - ptr2[i]);
		i++;
	}
	return (0);
}
/*
#include <stdio.h>
#include <string.h>

int	main(void)
{
	const char *ptr1 = "hello";
	const char *ptr2 = "hollo";

	printf("ft_memcmp for 2 bytes : %d\n",ft_memcmp(ptr1,ptr2,2));
	printf("memcmp for 2 bytes: %d\n",memcmp(ptr1,ptr2,2));
	printf("ft_memcmp for 1  byte: %d\n",ft_memcmp(ptr1,ptr2,1));
		printf("memcmp for 1 byte: %d\n",memcmp('\0',ptr2,1));
	return (0);
}*/
