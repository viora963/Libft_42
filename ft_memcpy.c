/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viora963                                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 22:50:21 by viora963          #+#    #+#             */
/*   Updated: 2025/10/27 13:52:37 by viora963         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;

	if (!dest || !src)
		return (NULL);
	s = (const unsigned char *)src;
	d = (unsigned char *)dest;
	while (n > 0)
	{
		*d = *s;
		d++;
		s++;
		n--;
	}
	return (dest);
}
/*
#include <stdio.h>
#include <string.h>

int	main(void)
{
		unsigned char str1[] = "\0";
		unsigned char str2[] = "dark";

		ft_memcpy(str2,str1,1);
		printf("ft_memcpy : ");
		printf("%s\n",str2);

		unsigned char str3[] = "\0";
		unsigned char str4[] = "dark";

		memcpy(str4,str3,1);
		printf("memcpy : ");
		printf("%s\n",str4);
}*/
