/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eautin <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 19:22:27 by eautin            #+#    #+#             */
/*   Updated: 2025/08/19 11:26:40 by eautin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include <stdlib.h>

int	ft_recursive_power(int nb, int power);

int	main(int ac, char **av)
{
	if (ac != 3)
		return (0);

	printf("%d\n", ft_recursive_power(atoi(av[1]), atoi(av[2])));
	return (0);
}

