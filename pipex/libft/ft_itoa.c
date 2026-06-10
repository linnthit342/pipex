/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwin <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/04 19:38:32 by lwin              #+#    #+#             */
/*   Updated: 2024/06/04 19:55:39 by lwin             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	get_num_len(long n)
{
	long	num;
	int		len;

	len = 0;
	num = n;
	if (num < 0)
	{
		num *= -1;
		len++;
	}
	if (num == 0)
		len++;
	while (num > 0)
	{
		num /= 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	long	num;
	int		num_len;
	char	*result;

	num = n;
	num_len = get_num_len(num);
	result = (char *)malloc((num_len + 1) * sizeof(char));
	if (!result)
		return (NULL);
	result[num_len] = '\0';
	if (num < 0)
		num = -num;
	if (num == 0)
		result[num_len - 1] = 0;
	while (--num_len >= 0)
	{
		result[num_len] = num % 10 + '0';
		num /= 10;
	}
	if (n < 0)
		result[0] = '-';
	return (result);
}

/* int	main()
{
	int	i = -2147483648;
	char	*s = ft_itoa(i);
	printf("Number is: %s", s);
	return (0);
} */