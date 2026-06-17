/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jurdiale <jurdiale@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/11 19:17:31 by jurdiale          #+#    #+#             */
/*   Updated: 2026/03/12 11:08:22 by jurdiale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	size_t	nlen;
	size_t	i;

	nlen = 0;
	while (needle[nlen])
		nlen++;
	if (nlen == 0)
		return ((char *)haystack);
	while (*haystack && len >= nlen)
	{
		i = 0;
		while (i < nlen && haystack[i] == needle[i])
			i++;
		if (i == nlen)
			return ((char *)haystack);
		haystack++;
		len--;
	}
	return (NULL);
}
