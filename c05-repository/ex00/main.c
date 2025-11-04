/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eautin <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 12:13:47 by eautin            #+#    #+#             */
/*   Updated: 2025/08/18 15:32:44 by eautin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include <stdlib.h>

int	ft_iterative_factorial(int nb);

int	main(int ac, char **av)
{
	if (ac != 2)
		return (0);
	printf("%d\n", ft_iterative_factorial(atoi(av[1])));
	return (0);
}
