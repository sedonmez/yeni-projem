/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_ft.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sedonmez <sedonmez@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/02 14:40:11 by sedonmez          #+#    #+#             */
/*   Updated: 2026/05/05 19:36:20 by sedonmez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_ultimate_ft(int ***nbr)
{
	***nbr = 42;
}
int main()
{
	int x=0;
	int *p1 = &x;
	int **p2 = &p1;
	int ***p3 = &p2;
	ft_ultimate_ft(p3);
	printf("%d",x);
	
}
