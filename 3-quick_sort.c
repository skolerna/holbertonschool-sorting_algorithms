#include "sort.h"

/**
 * swap_int - Swaps two elements in an array
 * @array: Array of integers
 * @i: Index of the first element
 * @j: Index of the second element
 * @size: Number of elements in the array
 */
void swap_int(int *array, size_t i, size_t j, size_t size)
{
	int temp;

	if (i == j || array[i] == array[j])
	return;

	temp = array[i];
	array[i] = array[j];
	array[j] = temp;

	print_array(array, size);
}

/**
 * lomuto_partition - Partitions an array using the Lomuto scheme
 * @array: Array of integers
 * @low: Starting index of the partition
 * @high: Ending index of the partition
 * @size: Number of elements in the array
 *
 * Return: Final index of the pivot
 */
size_t lomuto_partition(int *array, size_t low, size_t high, size_t size)
{
	size_t i, j;
	int pivot;

	/* Choose the last element as the pivot */
	pivot = array[high];
	i = low;

	/* Move smaller elements to the left of the pivot */
	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			swap_int(array, i, j, size);
			i++;
		}
	}

	/* Place the pivot in its final position */
	swap_int(array, i, high, size);

	return (i);
}

/**
 * quick_sort_recursive - Recursively sorts the partitions
 * @array: Array of integers
 * @low: Starting index of the partition
 * @high: Ending index of the partition
 * @size: Number of elements in the array
 */
void quick_sort_recursive(int *array, size_t low, size_t high, size_t size)
{
	size_t pivot_idx;

	if (low >= high)
		return;

	pivot_idx = lomuto_partition(array, low, high, size);

	/* Sort the left partition */
	if (pivot_idx > low)
		quick_sort_recursive(array, low, pivot_idx - 1, size);

	/* Sort the right partition */
	if (pivot_idx < high)
		quick_sort_recursive(array, pivot_idx + 1, high, size);
}

/**
 * quick_sort - Sorts an array of integers
 * @array: Array of integers to sort
 * @size: Number of elements in the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_sort_recursive(array, 0, size - 1, size);
}
