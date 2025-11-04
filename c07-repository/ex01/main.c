/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eautin <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 11:46:24 by eautin            #+#    #+#             */
/*   Updated: 2025/08/25 15:11:56 by eautin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int	*ft_range(int min, int max);

int	main()
{
	int		*tab;
	int		i;
	int		min = -32;
	int		max = -20;

	i = 0;
	tab = ft_range(min, max);
	while (i < max -  min)
	{
		printf("%d\n", tab[i]);
		i++;
	}
	free(tab);
	return (0);
}
