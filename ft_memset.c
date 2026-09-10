/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viora963                                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 21:17:41 by viora963          #+#    #+#             */
/*   Updated: 2025/11/08 01:15:10 by viora963         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*ptr;
	unsigned char	value;

	ptr = (unsigned char *)s;
	value = (unsigned char)c;
	while (n > 0)
	{
		*ptr = value;
		ptr++;
		n--;
	}
	return (s);
}
#include <stdio.h>

int main(void)
{
	char a[6];
	
	//-42
	ft_memset(&a,'A',5);
	ft_memset(&a,'M',4);
	ft_memset(&a,'S',3);
	ft_memset(&a,'A',2);
	ft_memset(&a,'B',1);
	
	printf("%s",a);	
}
