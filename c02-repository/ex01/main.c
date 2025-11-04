/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eautin <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 17:41:23 by eautin            #+#    #+#             */
/*   Updated: 2025/08/14 17:45:08 by eautin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>

int *ft_strncmp(char *s1, char *s2, unsigned int n);

int main(void)
{
	int		n;
	char	test[] = "FEUR";
	char	test2[] = "FEURDSDASDAS";

	n = 4;
	printf("%d\n", ft_strncmp(test, test2, n));
	return (0);
}
