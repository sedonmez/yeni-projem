/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sedonmez <sedonmez@student.42istanbul.c    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 17:01:16 by sedonmez          #+#    #+#             */
/*   Updated: 2026/05/12 17:50:39 by sedonmez         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
int ft_strcmp(char *s1, char *s2)
{
    int i;
    i = 0;
    while(s1[i]!= '\0'&& s2[i] !='\0' && s1[i]== s2[i])
     i++;
    return(s1[i]-s2[i]);
}
int main()
{
    char s1[] = "abc";
    char s2[] = "abc";
    printf("%d",ft_strcmp(s1,s2));
    return(0);
}