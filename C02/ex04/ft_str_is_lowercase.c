/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sedonmez <sedonmez@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/09 17:09:19 by sedonmez          #+#    #+#             */
/*   Updated: 2026/05/12 14:08:52 by sedonmez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
int ft_str_is_lowercase(char *str)
{
    int i;
    i = 0;
    

    while(str[i]!= '\0')
    
    {
        if(!str[i] >= 'a'&& str[i]<= 'z')
        return(0);
    i++;
    }
    return(1);
}