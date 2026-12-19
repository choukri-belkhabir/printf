#include <stdio.h>
#include "ft_printf.h"

int main(void)
{
    ft_printf("Character: %c\n", 'A');
    ft_printf("String: %s\n", "Hello 1337");
    ft_printf("Number: %d\n", -42);
    ft_printf("Integer: %i\n", 1337);
    ft_printf("Unsigned: %u\n", 4294967295U);
    ft_printf("Hex lower: %x\n", 255);
    ft_printf("Hex upper: %X\n", 255);
    ft_printf("Percent: %%\n");
    ft_printf("Pointer: %p\n", (void *)"hello");
    return (0);
}
