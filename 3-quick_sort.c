#include "sort.h"

/**
 * swap_ints - swaps two integers
 * @a: first integer
 * @b: second integer
 */
static void swap_ints(int *a, int *b)
{
	int tmp;

	/* hold a's value so it is not lost when a is overwritten */
	tmp = *a;
	*a = *b;
	*b = tmp;
}

/**
 * lomuto - Lomuto partition: puts the pivot in its final spot
 * @array: array to sort
 * @size: full size of the array, used for printing
 * @lo: first index of the part
 * @hi: last index of the part, which is also the pivot
 *
 * Return: final index of the pivot
 */
static int lomuto(int *array, size_t size, int lo, int hi)
{
	int pivot;
	int i;
	int j;

	pivot = array[hi]; /* pivot is always the last element of the part */
	i = lo - 1; /* i marks the end of smaller-than-pivot zone; -1 means empty */
	j = lo; /* j scans the part, looking for values smaller than the pivot */

	while (j < hi)
	{
		/* a value smaller than the pivot joins the smaller zone */
		if (array[j] < pivot)
		{
			i++;

			/* swap only if the two spots differ */
			if (i != j)
			{
				swap_ints(&array[i], &array[j]);
				print_array(array, size);
			}
		}
		j++;
	}
	/* compare the values, so equal values are never swapped or printed */
	if (array[i + 1] != array[hi])
	{
		swap_ints(&array[i + 1], &array[hi]);
		print_array(array, size);
	}
	return (i + 1);
}

/**
 * quick_rec - sorts one part of the array, then its two halves
 * @array: array to sort
 * @size: full size of the array, used for printing
 * @lo: first index of the part
 * @hi: last index of the part
 */
static void quick_rec(int *array, size_t size, int lo, int hi)
{
	int p;

	/* a part with 0 or 1 items is already sorted, so stop */
	if (lo >= hi)
		return;

	/* p is the pivot's final position */
	p = lomuto(array, size, lo, hi);

	/* recursion: this function calls itself on the left, then right */
	quick_rec(array, size, lo, p - 1);
	quick_rec(array, size, p + 1, hi);
}

/**
 * quick_sort - sorts an array of integers with quick sort
 * @array: array to sort
 * @size: number of elements in the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	/* start with the whole array: first index 0, last index size - 1 */
	quick_rec(array, size, 0, (int)size - 1);
}
