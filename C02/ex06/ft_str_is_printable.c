/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sedonmez <sedonmez@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/09 15:09:51 by sedonmez          #+#    #+#             */
/*   Updated: 2026/05/12 14:06:43 by sedonmez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
int	ft_str_is_printable(char *str)
{
	int i;
	
	i = 0;
	
	while(str[i] !='\0')
	{	
	if (!str[i]>='32' && str[i]<='126')
	return(0);
	
	i++;
	}
	return(1);
	

}