/*
** EPITECH PROJECT, 2020
** reverse_rotate.c
** File description:
** reverse_rotate.c
*/

#include "pushswap.h"

void rra(int *list, int size)
{   
    int i = 0;
    size = size / 2;
    for (int j = 0; size > j; size--) {
        int tmp = list[size];
        list[size] = list[size - 1];
        list[size - 1] = tmp;
        my_putstr(" ");
        my_putstr("rra");
        
    }
}

void rrb(int *list, int size)
{   
    int i = 0;
    size /= 2 + 1;
    for (int j = 0; size > j; size--) {
        int tmp = list[size];
        list[size] = list[size - 1];
        list[size - 1] = tmp;
        my_putstr(" ");
        my_putstr("rrb");
    }
}

void rrr(int *list, int *list2, int size)
{   
    rra(list, size);
    rrb(list2, size);
    my_putstr(" ");
    my_putstr("rrr");
}