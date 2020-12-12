/*
** EPITECH PROJECT, 2020
** calc
** File description:
** calc
*/

#include "pushswap.h"

void calc_b(int *list, int size)
{
    for (int o = 0; o < size / 2 - 1; o++) {
        if (list[o] > list[o + 1]) {
            for (int j = 0; j < o; j++) {
                rb(list, size);
            }
            sb(list);
            for (int j = 0; j < o; j++) {
                rrb(list, size);
            }
            o = 0;
        }        
    }
}

void calc_a(int *list, int size)
{
    for (int o = 0; o < size / 2 - 1; o++) {
        if (list[o] > list[o + 1]) {
            for (int j = 0; j < o; j++) {
                ra(list, size);
            }
            sa(list);
            for (int j = 0; j < o; j++) {
                rra(list, size);
            }
            o = 0;
        }        
    }
}