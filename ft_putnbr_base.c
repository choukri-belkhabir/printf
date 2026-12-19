/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbelkha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 13:41:22 by chbelkha          #+#    #+#             */
/*   Updated: 2026/12/19 13:41:35 by chbelkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_putnbr_base(unsigned long n, char *base)
{
    unsigned long len;
    int count;

    len = 0;
    count = 0;
    while (base[len])
        len++;
    if (n >= len)
        count += ft_putnbr_base(n / len, base);
    count += ft_putchar(base[n % len]);
    return (count);
}
