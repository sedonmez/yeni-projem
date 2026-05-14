/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sedonmez <sedonmez@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/09 16:48:46 by sedonmez          #+#    #+#             */
/*   Updated: 2026/05/12 14:14:06 by sedonmez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
char    *ft_strupcase(char *str)
{
    int i;
    i = 0;
    while(str[i] != "\0")
    {
        if(str[i] >= 'a' && str[i] <= 'z')
        str[i] = str[i] -32;
    i++;
    }
    return (str);
}
