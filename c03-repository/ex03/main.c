/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eautin <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/15 10:27:12 by eautin            #+#    #+#             */
/*   Updated: 2025/08/21 11:43:16 by eautin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>

char ft_strncat(char *dest, char *src, unsigned int nb);

int	main(void)
{
	char	dest[] = "Phrase bien Longue chacal";
	char 	src[] = "";
	
	ft_strncat(dest, src, 5);
	printf("%s\n", dest);
	return (0);
}
