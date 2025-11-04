/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eautin <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 17:22:37 by eautin            #+#    #+#             */
/*   Updated: 2025/08/18 17:25:31 by eautin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include <stdlib.h>

int ft_iterative_power(int nb, int power);

int main(int ac, char **av)
{
	if (ac != 3)
		return (0);
	printf("%d\n", ft_iterative_power(atoi(av[1]), atoi(av[2])));
	return (0);
}
