/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eautin <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/15 11:05:27 by eautin            #+#    #+#             */
/*   Updated: 2025/08/17 16:08:50 by eautin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>

char	*ft_strstr(char *str, char *to_find);

int	main(void)
{
	char	str[] = "J'adore aaaaaaaaaaaaaaaaaaaaaaaaaaabaab le Poulet";
	char 	to_find[] = "aab";

	printf("%s", ft_strstr(str, to_find));
	return (0);
}
