/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eautin <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/15 09:46:53 by eautin            #+#    #+#             */
/*   Updated: 2025/08/15 10:23:02 by eautin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>

char ft_strcat(char *dest, char *src);

int	main(void)
{
	char	dest[] = "Phrase bien Longue chacal";
	char 	src[] = "Phrase courte";
	
	ft_strcat(dest, src);
	printf("%s\n", dest);
	return (0);
}

