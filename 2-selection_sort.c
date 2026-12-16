#include "sort.h"

/**
 * selection_sort - sorts an array of integers with selection sort
 * @array: array to sort
 * @size: number of elements in the array
 */
void selection_sort(int *array, size_t size)
{
	size_t i;
	size_t j;
	size_t min;
	int tmp;

	/* nothing to sort if array is NULL or has under 2 items */
	if (array == NULL || size < 2)
		return;

	/* i is the spot that will receive the next smallest value */
	i = 0;

	while (i < size - 1)
	{
		min = i; /* assume the smallest value sits at spot i */
		j = i + 1; /* look at every item after i to find a smaller one */

		while (j < size)
		{
			/* keep the position of the smallest so far */
			if (array[j] < array[min])
				min = j;
			j++;
		}
		/* swap only if a smaller value was found */
		if (min != i)
		{
			tmp = array[i];
			array[i] = array[min];
			array[min] = tmp;

			print_array(array, size);
		}
		i++;
	}
}
