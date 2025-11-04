/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eautin <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 15:44:20 by eautin            #+#    #+#             */
/*   Updated: 2025/08/18 15:46:01 by eautin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	ft_recursive_factorial(int nb);

int	main(int ac, char **av)
{
	if (ac != 2)
		return (0);
	printf("%d\n", ft_recursive_factorial(atoi(av[1])));
	return (0);
}
