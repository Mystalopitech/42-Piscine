/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eautin <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 04:22:52 by eautin            #+#    #+#             */
/*   Updated: 2025/08/25 22:33:53 by eautin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

char	ft_strlen(char *str)
{
	int		len;

	len = 0;
	while (str[len])
		len++;
	return (len);
}

int	ft_realsize(char **str, int size, char *sep)
{
	int		i;
	char	realsize;

	i = 0;
	realsize = 0;
	while (i < size && str[i])
	{
		realsize += ft_strlen(str[i]);
		if (i < size - 1)
			realsize += ft_strlen(sep);
		i++;
	}
	return (realsize);
}

char	*ft_strcat(char *dest, char *src)
{
	int		i;
	int		j;

	i = 0;
	j = 0;
	while (dest[j])
		j++;
	while (src[i])
	{
		dest[j + i] = src[i];
		i++;
	}
	dest[j + i] = '\0';
	return (dest);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*fullstr;
	char	realsize;
	int		i;

	realsize = ft_realsize(strs, size, sep);
	if (size == 0)
		return (NULL);
	fullstr = (char *)malloc(sizeof (char) * (realsize + 1));
	if (fullstr == NULL)
		return (NULL);
	i = 0;
	while (strs[i] && i < size)
	{
		ft_strcat(fullstr, strs[i]);
		if (strs[i + 1] && i < size - 1)
			ft_strcat(fullstr, sep);
		i++;
	}
	return (fullstr);
}
