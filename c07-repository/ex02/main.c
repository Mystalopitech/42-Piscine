/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eautin <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/23 21:05:21 by eautin            #+#    #+#             */
/*   Updated: 2025/08/25 22:01:12 by eautin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int	ft_ultimate_range(int **range, int min, int max);

int	main(int ac, char **av)
{
	int *tabint = 0;
	int		**tab = &tabint; 
	int		i;

	(void)ac;
	printf("%d\n", ft_ultimate_range(tab, atoi(av[1]), atoi(av[2])));

	i = 0; 
	tab = malloc(sizeof (int) * atoi(av[1]) - atoi(av[2]));
	while(i < av[1] - av[2])
{
		printf("%d\n", tabint[i]);
i++;
}
	free(tab);
	return (0);
}

