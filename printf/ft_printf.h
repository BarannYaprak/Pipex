/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/11 17:36:45 by byaprak           #+#    #+#             */
/*   Updated: 2025/07/13 22:43:22 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>

int	ft_putchar(char c);
int	ft_putstr(char *s);
int	ft_putnbr_base(unsigned long long number, unsigned long long base, int sum);
int	ft_putnbr(int number);
int	ft_putpointer(void *number);
int	ft_print(char flag, va_list args);
int	ft_flag(char c);
int	ft_printf(const char *input, ...);
#endif