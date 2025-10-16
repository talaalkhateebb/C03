/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: talkhati <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 12:07:23 by talkhati          #+#    #+#             */
/*   Updated: 2025/02/19 11:39:46 by talkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	j;
	unsigned int	l;
	unsigned int	sum;

	i = 0;
	j = 0;
	l = 0;
	sum = 0;
	while (dest[i] != '\0')
		i++;
	while (src[j] != '\0')
		j++;
	if (size > i)
		sum = j + i;
	else
		sum = size + j;
	if (size > 0)
	{
		while (src[l] != '\0' && i < size -1)
			dest[i++] = src[l++];
	}
	dest[i++] = '\0';
	return (sum);
}
/*int main(void) {
    char s1[] = "nidall";
    char s2[] = "tala";
    
    printf("%d\n", ft_strlcat(s1,s2 ,8 ));
printf("%s\n", s1);
    return 0;
}*/
