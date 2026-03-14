/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/12 18:57:13 by byaprak           #+#    #+#             */
/*   Updated: 2025/07/14 16:16:54 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	write(1, &c, 1);
	return (1);
}

int	ft_putstr(char *s)
{
	int	i;
	int	len;

	len = 0;
	i = 0;
	if (!s)
	{
		len += ft_putstr("(null)");
		return (len);
	}
	while (s[i])
	{
		len += ft_putchar(s[i]);
		i++;
	}
	return (len);
}

int	ft_putnbr_base(unsigned long long number, unsigned long long base, int sum)
{
	int	len;

	len = 0;
	if (number >= base)
		len += ft_putnbr_base(number / base, base, sum);
	if ((number % base) > 9)
	{
		len += ft_putchar((number % base) + sum);
	}
	else
		len += ft_putchar((number % base) + '0');
	return (len);
}

int	ft_putnbr(int number)
{
	int	len;

	len = 0;
	if (number == -2147483648)
	{
		len += ft_putstr("-2147483648");
		return (len);
	}
	if (number < 0)
	{
		len += ft_putchar('-');
		number = -number;
	}
	len += ft_putnbr_base((unsigned long long)number, 10, 0);
	return (len);
}

int	ft_putpointer(void *number)
{
	int					len;
	unsigned long long	num;

	len = 0;
	num = 0;
	if (!number)
	{
		len += ft_putstr("(nil)");
		return (len);
	}
	num = (unsigned long long)number;
	len += ft_putstr("0x");
	len += ft_putnbr_base(num, 16, 87);
	return (len);
}
