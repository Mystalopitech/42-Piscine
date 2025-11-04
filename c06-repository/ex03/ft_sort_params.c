/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_params.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eautin <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 19:07:25 by eautin            #+#    #+#             */
/*   Updated: 2025/08/21 21:11:17 by eautin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_putchar(char c)
{
	write (1, &c, 1);
}

void	ft_putstr(char *str)
{
	int		i;

	i = 0;
	while (str[i] != '\0')
	{
		ft_putchar(str[i]);
		i++;
	}
	write (1, "\n", 1);
}

void	ft_swap(int	**val1, int	**val2)
{
	int		swap;

	swap = val1*;
	val1* = val2*;
	val2* = swap;
	
}

int		ft_strcmp(char *s1, char *s2)
{
	int		i;

	i = 0;
	while (s1[i] != '\0' && s2[i] != '\0' && s1[i] == s2[i])
		i++;
	return (s1[i] - s2[i]);
}

void	ft_sort_in_tab(int **av)
{
	int		i;

	i = 0;
	while ()
	{
		if (ft_strcmp(av[i], av[i + 1] > 0))
			ft_swap(av[i], av[i + 1]);
		i++;
	}
}

int	main(int ac, char **av)
{
	int		i;

	i = 1;
	if (ac < 2)
		return (1);
	while (i > 0)
	{
		ft_putstr(av[i]);
		i--;
	}
	return (0);
}

