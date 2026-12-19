/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbelkha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 13:42:49 by chbelkha          #+#    #+#             */
/*   Updated: 2026/12/19 13:42:55 by chbelkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int ft_format(char c, va_list args)
{
    if (c == 'c')
        return (ft_putchar(va_arg(args, int)));
    if (c == 's')
        return (ft_putstr(va_arg(args, char *)));
    if (c == 'p')
        return (ft_putptr(va_arg(args, void *)));
    if (c == 'd' || c == 'i')
        return (ft_putnbr(va_arg(args, int)));
    if (c == 'u')
        return (ft_putunsigned(va_arg(args, unsigned int)));
    if (c == 'x')
        return (ft_putnbr_base(va_arg(args, unsigned int),
                "0123456789abcdef"));
    if (c == 'X')
        return (ft_putnbr_base(va_arg(args, unsigned int),
                "0123456789ABCDEF"));
    if (c == '%')
        return (ft_putchar('%'));
    return (0);
}

int ft_printf(const char *format, ...)
{
    va_list args;
    int count;
    int i;

    if (!format)
        return (-1);
    va_start(args, format);
    count = 0;
    i = 0;
    while (format[i])
    {
        if (format[i] == '%' && format[i + 1])
        {
            i++;
            count += ft_format(format[i], args);
        }
        else
            count += ft_putchar(format[i]);
        i++;
    }
    va_end(args);
    return (count);
}
