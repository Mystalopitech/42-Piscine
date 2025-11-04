/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eautin <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 11:41:25 by eautin            #+#    #+#             */
/*   Updated: 2025/08/19 11:45:23 by eautin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>
#include <stdio.h>

int	ft_fibonacci(int index);

int	main(int ac, char **av)
{
	if (ac != 2)
		return(1);
	printf("%d\n", ft_fibonacci(atoi(av[1])));
	return (0);
}

