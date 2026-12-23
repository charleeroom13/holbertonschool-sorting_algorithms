#include <stdio.h>
#include <stdlib.h>
#include "sort.h"

/**
 * bubble_sort - sorts an array of integers in ascending order
 * @array: the array to sort
 * @size: number of elements in the array
 */
void bubble_sort(int *array, size_t size)
{
	size_t i;
	int temp;
	int swap;

	swap = 1;

	if (array == NULL || size < 2)
	{
		return;
	}

	while (swap == 1)
	{
		swap = 0;
		i = 0;

		while (i < size - 1)
		{
			if (array[i] > array[i + 1])
			{
				temp = array[i];
				array[i] = array[i + 1];
				array[i + 1] = temp;
				print_array(array, size);
				swap = 1;
			}
			i++;
		}
	}
}
