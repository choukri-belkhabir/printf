/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbelkha <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 13:40:46 by chbelkha          #+#    #+#             */
/*   Updated: 2026/12/19 14:15:16 by chbelkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_putptr(void *ptr)
{
    int count;

    if (!ptr)
        return (ft_putstr("(nil)"));
    count = ft_putstr("0x");
    count += ft_putnbr_base((uintptr_t)ptr,
            "0123456789abcdef");
    return (count);
}
