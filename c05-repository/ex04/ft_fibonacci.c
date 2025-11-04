/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eautin <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 11:28:07 by eautin            #+#    #+#             */
/*   Updated: 2025/08/19 13:50:03 by eautin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_fibonacci(int index)
{
	int	rsl;

	rsl = 0;
	if (index < 0)
		return (-1);
	else if (index == 0)
		return (0);
	else if (index <= 2)
		return (1);
	else if (index >= 1)
	{
		rsl = ft_fibonacci(index - 2) + ft_fibonacci(index - 1);
	}
	return (rsl);
}
