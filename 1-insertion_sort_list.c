#include <stdio.h>
#include <stdlib.h>
#include "sort.h"

/**
 * swap_nodes - compares neighbouring values
 * @list: head pointer
 * @current: node to swap
 */
void swap_nodes(listint_t **list, listint_t *current)
{
	listint_t *before;
	listint_t *after;
	listint_t *previous;

	previous = current->prev;
	after = current->next;
	before = previous->prev;

	if (before != NULL)
	{
		before->next = current;
	}
	else
	{
		*list = current;
	}

	current->prev = before;
	previous->next = after;

	if (after != NULL)
	{
		after->prev = previous;
	}

	current->next = previous;
	previous->prev = current;
}

/**
 * insertion_sort_list - sorts a double linked list of integers
 * @list: list of integers
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *next_unsorted; /*next value to unsort*/
	listint_t *current;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
	{
		return;
	}

	current = (*list)->next; /* Points to the next node*/

	while (current != NULL)
	{
		next_unsorted = current->next;

		/*Checks if its at the front and if smaller than prev*/
		while (current->prev != NULL &&
				current->prev->n > current->n)
		{
			swap_nodes(list, current);
			print_list(*list);
		}

		current = next_unsorted;
	}
}
