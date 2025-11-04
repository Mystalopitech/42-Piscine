/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eautin <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 14:09:34 by eautin            #+#    #+#             */
/*   Updated: 2025/08/19 14:15:18 by eautin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int	ft_sqrt(int nb);

int	main(int ac, char **av)
{
	if (ac != 2)
		return (write(1, "Error\n", 6));
	printf("%d\n", ft_sqrt(atoi(av[1])));
	return (0);
}
