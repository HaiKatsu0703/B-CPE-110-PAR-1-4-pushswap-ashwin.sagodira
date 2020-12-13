/*
** EPITECH PROJECT, 2020
** rotate
** File description:
** rotate
*/

#include "pushswap.h"

void ra(int *list, int size)
{
    size = size / 2;
    int i = 0;
    for (int i = 0; i < size; i++) {
        int tmp = list[i];
        list[i] = list[i + 1];
        list[i + 1] = tmp;
        my_putstr(" ");
        my_putstr("ra");
    }
}
void rb(int *list, int size)
{
    size = size / 2;
    int i = 0;
    for (int i = 0; i < size - 1; i++) {
        int tmp = list[i];
        list[i] = list[i + 1];
        list[i + 1] = tmp;
        my_putstr(" ");
        my_putstr("rb");
    }
}

void rr(int *list, int *list2, int size)
{
    ra(list, size);
    rb(list2, size);
    my_putstr(" ");
    my_putstr("rr");
}