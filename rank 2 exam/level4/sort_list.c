


#include <stdlib.h>
#include <stdio.h>
#include "list.h"

t_list	*sort_list(t_list *lst, int (*cmp)(int, int))
{
	t_list	*start;
	int		temp;

	start = lst;
	while (lst && lst->next) // use && to cmp
	{
		if (!cmp(lst->data, lst->next->data))
		{
			temp = lst->data;
			lst->data = lst->next->data;
			lst->next->data = temp;
			lst = start;
		}
		else
			lst = lst->next;
	}
	return (start);
}




// Memory trick: Save → Compare → Swap → Restart → Return.

// ## Subject

// ```BASH
// Assignment name  : sort_list
// Expected files   : sort_list.c
// Allowed functions:
// --------------------------------------------------------------------------------

// Write the following functions:

// t_list	*sort_list(t_list* lst, int (*cmp)(int, int));

// This function must sort the list given as a parameter, using the function
// pointer cmp to select the order to apply, and returns a pointer to the
// first element of the sorted list.

// Duplications must remain.

// Inputs will always be consistent.

// You must use the type t_list described in the file list.h
// that is provided to you. You must include that file
// (#include "list.h"), but you must not turn it in. We will use our own
// to compile your assignment.

// Functions passed as cmp will always return a value different from
// 0 if a and b are in the right order, 0 otherwise.

// For example, the following function used as cmp will sort the list
// in ascending order:

// int ascending(int a, int b)
// {
// 	return (a <= b);
// }
// ```


#include <stdlib.h>
#include <stdio.h>
#include "list.h"

t_list	*sort_list(t_list *lst, int (*cmp)(int, int));

int	ascending(int a, int b)
{
	return (a <= b);
}

int	main(void)
{
	t_list	a;
	t_list	b;
	t_list	c;
	t_list	*result;

	a.data = 3;
	b.data = 1;
	c.data = 2;
	a.next = &b;
	b.next = &c;
	c.next = NULL;
	result = sort_list(&a, ascending);
	while (result)
	{
		printf("%d ", result->data);
		result = result->next;
	}
	printf("\n");
	return (0);
}
