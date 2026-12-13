#include "sort.h"

/**
 * insertion_sort_list - Sorts a doubly linked list of integers
 * @list: Double pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current;
	listint_t *next;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	current = (*list)->next;

	while (current != NULL)
	{
		/* Save the next node before swapping */
		next = current->next;

		while (current->prev != NULL && current->n < current->prev->n)
		{
			/* Update the previous node or the head */
			if (current->prev->prev != NULL)
				current->prev->prev->next = current;
			else
				*list = current;

			/* Update the next node */
			current->prev->next = current->next;
			if (current->next != NULL)
				current->next->prev = current->prev;

			/* Swap the nodes */
			current->next = current->prev;
			current->prev = current->prev->prev;
			current->next->prev = current;

			print_list(*list);
		}
		current = next;
	}
}
