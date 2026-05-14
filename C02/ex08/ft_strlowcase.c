/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sedonmez <sedonmez@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/09 16:54:44 by sedonmez          #+#    #+#             */
/*   Updated: 2026/05/12 14:14:10 by sedonmez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
char *ft_strlowcase(char *str)
{
    int i;
    i = 0;
    while(str[i] !="\0")
    {
        if(str[i] >='A'&& str[i] <= 'Z')
        str[i] = str[i] +32;
    i++;
    }
    return (str);
}