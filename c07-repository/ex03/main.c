/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eautin <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/25 11:38:25 by eautin            #+#    #+#             */
/*   Updated: 2025/08/25 22:32:08 by eautin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strjoin(int size, char **strs, char *sep);
#include <stdio.h>
#include <stdlib.h>
int	main(int ac, char **av)
{
	char		*j;
	(void)ac;
	av[5] = NULL;
	j = ft_strjoin(atoi(av[1]), av+2, " * ");
	printf("%s\n", j);
	return (0);
}
