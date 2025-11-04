/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eautin <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 18:25:26 by eautin            #+#    #+#             */
/*   Updated: 2025/08/19 13:47:28 by eautin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_power(int nb, int power)
{
	int		rsl;

	rsl = 0;
	if (nb == 0 && power == 0)
		return (1);
	else if (power < 0)
		return (0);
	else if (nb > 0 && power > 0)
	{
		power--;
		rsl = nb * ft_recursive_power(nb, power);
		return (rsl);
	}
	else
		return (1);
}
