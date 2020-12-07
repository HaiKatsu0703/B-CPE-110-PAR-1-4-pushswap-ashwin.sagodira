/*
** EPITECH PROJECT, 2020
** rotate
** File description:
** rotate
*/

#include "pushswap.h"

int *my_revstr_push(int *str, int size)
{
    int a;
    int i = 0;
    size--;
    while (i < size)
    {
        a = str[i];
        str[i] = str[size];
        str[size] = a;
        i++;
        size--;
    }
    return str;
}

int pb(int *list, int *list2, int size)
{
    int tmp;
    int i = 0;
    for (i = 0; i < size / 2 + 1; i++) {
        list2[i] = list[i];
        list[i] = list[i + (size / 2)];
    }
    for (int j = size / 2 + 1; j < size; j++)
        list[j] = 0;
    //my_revstr_push(list2, size / 2);
    my_putstr("PB");
    my_putstr(" ");
}

int pa(int *list, int *list2, int size)
{
    int tmp;
    int i = 0;
    size /= 2;
    for (i = 0; i < size + 1; i++) {
        list[i + size + 1] = list[i];
        list[i] = 0;
    }
    int z = 0;
    while (z < 9) {
        list[z] = list[z + 1];
        z = z + 1;
    }
    for (int j = 0; j < size; j++) {
        list[j] = list2[j];
    }
    for (int clear = 0; clear < size * 2; clear++)
        list2[clear] = 0;
    my_putstr("PA");
    my_putstr(" ");
}