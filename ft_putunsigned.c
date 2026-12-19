/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunsigned.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbelkha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 14:07:24 by chbelkha          #+#    #+#             */
/*   Updated: 2026/12/19 14:07:35 by chbelkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_putunsigned(unsigned int n)
{
    int count;

    count = 0;
    if (n >= 10)
        count += ft_putunsigned(n / 10);
    count += ft_putchar(n % 10 + '0');
    return (count);
}
