/*
** EPITECH PROJECT, 2020
** bubble_sort_array
** File description:
** bubble_sort_array
*/

#include "my.h"

void bubble_sort_array(int *array, int size)
{ 
   int a = 0;
   int z = 0; 
   for (a = 0; a < size - 1; a++)           
       for (z = 0; z < size - 1; z++)  
           if (array[z] > array[z + 1]) 
              my_swap(&array[z], &array[z + 1]);
    /*for (a = 0; a < size; a++){ 
        my_put_nbr(array[a]);
        my_putchar(' ');
    }
    my_putchar('\n');*/  
} 

int main()
{
    int array [11] = {2, 1, 3, 0, 7, 3, 77, 777, 73, 37, 77777};
    int size = 10;
    bubble_sort_array(array, size);
}