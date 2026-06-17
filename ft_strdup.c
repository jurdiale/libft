/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jurdiale <jurdiale@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/23 10:02:29 by jurdiale          #+#    #+#             */
/*   Updated: 2026/03/23 10:55:06 by jurdiale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static size_t	ft_lenconst(const char *src)
{
	int	n;

	n = 0;
	while (src[n] != '\0')
		n++;
	return (n);
}

char	*ft_strdup(const char *src)
{
	int		i;
	int		n;
	char	*dest;

	n = ft_lenconst(src);
	dest = (char *)malloc(sizeof(char) * (n + 1));
	if (!dest)
		return (NULL);
	i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}
