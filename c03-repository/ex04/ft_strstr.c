/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eautin <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/15 10:55:58 by eautin            #+#    #+#             */
/*   Updated: 2025/08/21 15:10:47 by eautin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strstr(char *str, char *to_find)
{
	int		i;
	int		j;

	i = 0;
	j = 0;
	if (to_find[j] == '\0')
		return (str);
	while (to_find[j] && str[i] != '\0')
	{
		if (to_find[j] == str[i])
		{
			j++;
			i++;
			if (to_find[j] == '\0')
				return (str + i - j);
		}
		else
		{
			i = i - j + 1;
			j = 0;
		}
	}
	return (0);
}
