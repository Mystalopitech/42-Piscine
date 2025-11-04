/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eautin <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 11:34:58 by eautin            #+#    #+#             */
/*   Updated: 2025/08/23 20:54:29 by eautin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int		size;
	int		*tab;
	int		i;	

	size = max - min;
	i = 0;
	tab = malloc(sizeof (int) * size);
	if (!tab)
		return (tab);
	if (min >= max)
		return (NULL);
	while (i < size)
	{
		tab[i] = min;
		i++;
		min++;
	}
	return (tab);
}
