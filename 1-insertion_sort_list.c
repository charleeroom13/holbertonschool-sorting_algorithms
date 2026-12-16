#include "sort.h"

/**
 * swap_nodes - swaps two neighbouring nodes of a doubly linked list
 * @list: pointer to the head pointer of the list
 * @left: node on the left
 * @right: node directly after left
 */
/* static means the function is private to this file */
static void swap_nodes(listint_t **list, listint_t *left, listint_t *right)
{
	/* left now points forward to whatever came after right */
	left->next = right->next;

	/* if that node exists, its prev now points back to left */
	if (right->next != NULL)
		right->next->prev = left;

	/* right takes over left's old previous node */
	right->prev = left->prev;

	/* fix node before left; if none, right is the new head */
	if (left->prev != NULL)
		left->prev->next = right;
	else
		*list = right;

	right->next = left; /* right now points forward to left */
	left->prev = right; /* left now points back to right */
}

/**
 * insertion_sort_list - sorts a doubly linked list with insertion sort
 * @list: pointer to the head pointer of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current;
	listint_t *next_node;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	/* start at node 2, because node 1 alone is already sorted */
	current = (*list)->next;

	while (current != NULL)
	{
		/* save next node now, because swaps change current->next */
		next_node = current->next;

		/* slide current left while the node before it is bigger */
		while (current->prev != NULL && current->prev->n > current->n)
		{
			/* swap the two nodes, never the n values */
			swap_nodes(list, current->prev, current);

			print_list(*list); /* prints the list after each swap */
		}
		current = next_node; /* move on to the node we saved */
	}
}
