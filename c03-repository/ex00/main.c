/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eautin <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 14:15:30 by eautin            #+#    #+#             */
/*   Updated: 2025/08/17 10:05:12 by eautin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include <string.h>

int	ft_strcmp(char *s1, char *s2);

int	main(void)
{
	char		test[] = "FEURdsakndsajdn";
	char		test2[] = "FEUdjasbdjsadsakwndq";

	printf("%d\n", ft_strcmp(test, test2));
	printf("%d\n", strcmp(test, test2));
	return (0);
}
