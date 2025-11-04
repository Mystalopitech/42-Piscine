/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eautin <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 17:57:11 by eautin            #+#    #+#             */
/*   Updated: 2025/08/14 16:45:27 by eautin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>

char	*ft_strlowcase(char *lowercase)
{
	int		i;

	i = 0;
	while (lowercase[i] != '\0')
	{
		if (lowercase[i] >= 'A' && lowercase[i] <= 'Z')
		{
			lowercase[i] += 32;
		}
		i++;
	}
	return (lowercase);
}

char	*ft_strcapitalize(char	*str)
{
	int		i;
	int		count;

	count = 0;
	i = 0;
	ft_strlowcase(str);
	while (str[i] != '\0')
	{
		if (count == 0 && (str[i] >= 'a' && str[i] <= 'z'))
		{
			str[i] -= 32;
			count = 1;
		}
		if (!((str[i] >= 'a' && str[i] <= 'z')
				|| ((str[i] >= 'A' && str[i] <= 'Z')))
			|| ((str[i] >= '0' && str[i] <= '9')))
		{
			count = 0;
		}
		i++;
	}
	return (str);
}
