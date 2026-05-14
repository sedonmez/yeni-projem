/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sedonmez <sedonmez@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/03 12:52:32 by sedonmez          #+#    #+#             */
/*   Updated: 2026/05/05 19:43:19 by sedonmez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}
int main()
{
	int s1;
	int s2;
	int bolum;
	int kalan;
	s1 = 20;
	s2 = 8;
	ft_div_mod(s1,s2,&bolum,&kalan);
	printf("%d %d ",bolum,kalan);
}

