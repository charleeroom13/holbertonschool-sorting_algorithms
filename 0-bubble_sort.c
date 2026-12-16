#include "sort.h"

/**
 * bubble_sort - sorts an array of integers in ascending order
 * @array: array of integers to sort
 * @size: number of elements in @array
 *
 * Description: swaps neighbours that are out of order, pass after pass.
 * Prints the array after each swap.
 */
void bubble_sort(int *array, size_t size)
{
	size_t i;
	int tmp;
	int swapped;

	/* size under 2 means 0 or 1 item: already sorted */
	if (array == NULL || size < 2)
		return;

	swapped = 1; /* start at 1 so the first pass always runs */

	/* keep doing passes while the last pass made a swap */
	while (swapped)
	{
		swapped = 0; /* no swaps means sorted */
		i = 0; /* start each pass at the first item */

		/* stop at size - 1 so array[i + 1] stays inside */
		while (i < size - 1)
		{
			/* swap only if left > right: keeps equals stable */
			if (array[i] > array[i + 1])
			{
				/* left goes into tmp first, then we swap */
				tmp = array[i];
				array[i] = array[i + 1];
				array[i + 1] = tmp;

				print_array(array, size);
				swapped = 1;
			}
			i++; /* move on to the next pair */
		}
	}
}
