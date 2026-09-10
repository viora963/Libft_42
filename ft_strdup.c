/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viora963                                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/02 13:03:42 by viora963          #+#    #+#             */
/*   Updated: 2025/11/02 13:03:53 by viora963         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*p;
	size_t	len;
	size_t	i;

	len = 0;
	while (s[len])
		len++;
	p = malloc(sizeof(char) * (len + 1));
	if (!p)
		return (NULL);
	i = 0;
	while (i < len)
	{
		p[i] = s[i];
		i++;
	}
	p[i] = '\0';
	return (p);
}
/*
#include <stdio.h>
#include <string.h>

int	main(void)
{
	char    *s1, *s2;
	char    *empty1, *empty2;
	char    *long1, *long2;
	char    *null1, *null2;

	printf("=== ft_strdup vs strdup ===\n\n");

	s1 = ft_strdup("Hello");
	s2 = strdup("Hello");
	printf("Normal string:\n");
	printf("  ft_strdup: %s\n", s1 ? s1 : "NULL");
	printf("  strdup:    %s\n", s2 ? s2 : "NULL");
	free(s1);
	free(s2);

	empty1 = ft_strdup("");
	empty2 = strdup("");
	printf("\nEmpty string:\n");
	printf("  ft_strdup: '%s'\n", empty1 ? empty1 : "NULL");
	printf("  strdup:    '%s'\n", empty2 ? empty2 : "NULL");
	free(empty1);
	free(empty2);

	long1 = ft_strdup("This is a very long string to test");
	long2 = strdup("This is a very long string to test");
	printf("\nLong string:\n");
	printf("  ft_strdup: %s\n", long1 ? long1 : "NULL");
	printf("  strdup:    %s\n", long2 ? long2 : "NULL");
	free(long1);
	free(long2);

	printf("\nNULL pointer test:\n");
	printf("  Testing strdup(NULL)...\n");
	null2 = strdup(NULL);
	printf("  strdup: %s\n", null2 ? null2 : "NULL");

	printf("  Testing ft_strdup(NULL)...\n");
	null1 = ft_strdup(NULL);
	printf("  ft_strdup: %s\n", null1 ? null1 : "NULL");

	return (0);
}*/
