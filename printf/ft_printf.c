/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/12 20:20:54 by byaprak           #+#    #+#             */
/*   Updated: 2025/07/14 17:01:44 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print(char flag, va_list args)
{
	int		len;

	len = 0;
	if (flag == 'c')
		len += ft_putchar((char)va_arg(args, int));
	if (flag == 's')
		len += ft_putstr(va_arg(args, char *));
	if (flag == 'p')
		len += ft_putpointer(va_arg(args, void *));
	if (flag == 'd' || flag == 'i')
		len += ft_putnbr(va_arg(args, int));
	if (flag == 'u')
		len += ft_putnbr_base(va_arg(args, unsigned int), 10, 0);
	if (flag == 'x')
		len += ft_putnbr_base(va_arg(args, unsigned int), 16, 87);
	if (flag == 'X')
		len += ft_putnbr_base(va_arg(args, unsigned int), 16, 55);
	return (len);
}

int	ft_flag(char c)
{
	if (c == 'c' || c == 's' || c == 'p' || c == 'd' || c == 'i'
		|| c == 'u' || c == 'x' || c == 'X')
		return (1);
	return (0);
}

int	ft_printf(const char *input, ...)
{
	int		len;
	va_list	args;
	int		i;

	len = 0;
	i = 0;
	va_start(args, input);
	while (input[i])
	{
		if (input[i] == '%' && ft_flag(input[i + 1]))
		{
			i++;
			len += ft_print(input[i], args);
		}
		else if (input[i] == '%' && input[i + 1] == '%')
		{
			len += ft_putchar('%');
			i++;
		}
		else
			len += ft_putchar(input[i]);
		i++;
	}
	va_end(args);
	return (len);
}
