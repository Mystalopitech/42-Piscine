/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eautin <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 15:05:00 by eautin            #+#    #+#             */
/*   Updated: 2025/08/26 15:22:54 by eautin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "ft_abs.h"
int main () 
{
   int x, y;

   x = ABS(5);
   printf("absolutes value of x = %d\n", x);

   y = ABS(-10);
   printf("absolute value of y = %d\n", y);

   return(0);
}

