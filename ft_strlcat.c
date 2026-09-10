/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: viora963                                   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 16:36:41 by viora963          #+#    #+#             */
/*   Updated: 2025/11/08 01:28:59 by viora963         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	org_len;
	size_t	src_len;

	src_len = 0;
	while (src[src_len])
		src_len++;
	org_len = 0;
	while (dest[org_len] && org_len < size)
		org_len++;
	if (size <= org_len)
		return (size + src_len);
	i = 0;
	while (src[i] && (org_len + i + 1) < size)
	{
		dest[org_len + i] = src[i];
		i++;
	}
	dest[org_len + i] = '\0';
	return (org_len + src_len);
}
