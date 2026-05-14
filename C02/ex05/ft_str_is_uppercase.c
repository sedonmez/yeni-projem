/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sedonmez <sedonmez@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/09 17:01:19 by sedonmez          #+#    #+#             */
/*   Updated: 2026/05/12 14:08:45 by sedonmez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
int     ft_str_is_uppercase(char *str)
{
    int i;
    i = 0;
   
    while(str[i] !='\0')
    {
    if(!str[i] >='A'&& str[i] <= 'Z')
    return(0);
i++;
}
return(1);
}