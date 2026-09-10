/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viora963                                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 21:27:52 by viora963          #+#    #+#             */
/*   Updated: 2025/10/28 16:10:11 by viora963         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int	i;

	if (!s)
		return (NULL);
	i = 0;
	while (s[i] && s[i] != (char)c)
		i++;
	if (s[i] == (char)c)
		return ((char *)(s + i));
	return (NULL);
}
/*
#include <stdio.h>

int	main(void)
{
	const char *s = "hello world";
	char *result;

	printf("test o : ");
	result = ft_strchr(s, 'o');
	if (result)
		printf("%c\n", *result);
	else
		printf("not found\n");

	printf("test z : ");
	result = ft_strchr(s, 'z');
	if (result)
		printf("%c\n", *result);
	else
		printf("not found\n");

	printf("test terminator : ");
	result = ft_strchr(s, '\0');
	if (result)
		printf("\\0\n"); // can't print '\0' directly
	else
		printf("not found\n");

	printf("test null string : ");
	result = ft_strchr(NULL, 'a');
	if (result)
		printf("%c\n", *result);
	else
		printf("not found (NULL string)\n");

	return (0);
}*/
