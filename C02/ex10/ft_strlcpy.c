/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sedonmez <sedonmez@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 15:36:08 by sedonmez          #+#    #+#             */
/*   Updated: 2026/05/12 16:23:20 by sedonmez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
unsigned int ft_strlcpy(char* dest,char *src, unsigned int size)
{
    unsigned int i;
    unsigned int src_len;
    i = 0;
    src_len = 0;
    
    while(src[src_len] !='\0')
    src_len++;

    
if (size == 0)

    return(src_len);
    
    while(src[i] != '\0' && i < size -1)
    {
        dest[i] = src[i];
        i++;
    }

    dest[i] = '\0';
    return (src_len);

    
}