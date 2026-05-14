/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sedonmez <sedonmez@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/09 17:14:00 by sedonmez          #+#    #+#             */
/*   Updated: 2026/05/12 15:09:36 by sedonmez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
char    *ft_strcapitalize(char *str)
{
    int i;
    i = 0;
    while(str[i]!='\0')
    {
    if(str[i]>='A'&& str[i]<='Z')
    str[i] = str[i] + 32;
if(i==0 || !(str[i-1] >='a' && str[i-1]<='z'
|| str[i-1] >='A' && str[i-1] <='Z'
|| str[i-1]>='0' && str[i-1]<= '9'))
&& (str[i] >= 'a' && str[i] <='z')
str[i] = str[i] - 32;

i++;
    
}  
}