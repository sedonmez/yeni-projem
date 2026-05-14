/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sedonmez <sedonmez@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/03 13:37:45 by sedonmez          #+#    #+#             */
/*   Updated: 2026/05/05 19:48:58 by sedonmez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	temp;

	if (*b != 0)
	{
		temp = *a;
		*a = *a / *b;
		*b = temp % *b;
	}
}
int main()
{
	int s1;
	int s2;
	s1 = 30;
	s2 = 4;
	ft_ultimate_div_mod(&s1,&s2);
	printf("%d %d",s1,s2);
	
}