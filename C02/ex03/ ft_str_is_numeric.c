/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*    ft_str_is_numeric.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sedonmez <sedonmez@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/09 16:19:44 by sedonmez          #+#    #+#             */
/*   Updated: 2026/05/12 14:08:57 by sedonmez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_str_is_numeric(char *str)
{
	int i;
	i = 0;
	

	while (str[i]!='\0')
	{
		if(!str[i] >='0' && str[i] <='9')
		return(0);
	
	}
	i++;
	return(1);
}