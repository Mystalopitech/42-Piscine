/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eautin <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 21:01:30 by eautin            #+#    #+#             */
/*   Updated: 2025/08/25 22:15:12 by eautin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int		size;
	int		i;	
	int		*tab;

	i = 0;
	if (min >= max)
	{
		tab = NULL;
		return (0);
	}
	size = max - min;
	tab = malloc(sizeof (int) * size);
	if (!tab)
		return (-1);
	*range = tab;
	while (i < size)
	{
		tab[i] = min;
		i++;
		min++;
	}
	return (i);
}
