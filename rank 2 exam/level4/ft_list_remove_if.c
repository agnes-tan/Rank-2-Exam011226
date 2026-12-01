
#include <stdlib.h>
#include "ft_list.h"

void	ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
{
	t_list	*current;

	if (!begin_list)
		return ;
	while (*begin_list)
	{
		current = *begin_list;
		if (cmp(current->data, data_ref) == 0)
		{
			*begin_list = current->next;
			free(current);
		}
		else
			begin_list = &current->next;
	}
}

#include <stdlib.h>
#include "ft_list.h"

void	ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
{
	t_list *current;

	if (!begin_list)
		return ;
	while (*begin_list)
	{
		current = *begin_list;
		if (cmp(current->data, data_ref) == 0)
		{
			*begin_list = current->next;
			free(current);
		}
		else 	
			begin_list = &current->next;
	}
}


 void ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)())
 {
	t_list *current;

	if (!begin_list)
		return ;
	while (*begin_list)
	{
		current = *begin_list;
		if (cmp(current->data, data_ref) == 0)
		{
			*begin_list = current->next;
			free(current);
		}
		else 	
			begin_list = &current->next;

	}
 }

 #ifndef FT_LIST_H
 #define FT_LIST_H
  typedef struct      s_list
// {
//     struct s_list   *next;
//     void            *data;
// }                   t_list;
// $>

# endif

// #include <stdio.h>
// #include <stdlib.h>
// #include "ft_list.h"


// void	ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)());

// static int	compare_ints(void *a, void *b)
// {
// 	return (*(int *)a != *(int *)b);
// }

// int	main(void)
// {
// 	int		value;
// 	int		target;
// 	t_list	*head;

// 	value = 2;
// 	target = 2;
// 	head = malloc(sizeof(*head));
// 	if (!head)
// 		return (1);
// 	head->data = &value;
// 	head->next = NULL;
// 	ft_list_remove_if(&head, &target, compare_ints);
// 	if (head == NULL)
// 		printf("PASS: matching node removed\n");
// 	else
// 	{
// 		printf("FAIL: matching node still present\n");
// 		free(head);
// 		return (1);
// 	}
// 	return (0);
// }

// ## Subject

// ```BASH
// Assignment name  : ft_list_remove_if
// Expected files   : ft_list_remove_if.c
// Allowed functions: free
// --------------------------------------------------------------------------------

// Write a function called ft_list_remove_if that removes from the
// passed list any element the data of which is "equal" to the reference data.

// It will be declared as follows :

// void ft_list_remove_if(t_list **begin_list, void *data_ref, int (*cmp)());

// cmp takes two void* and returns 0 when both parameters are equal.

// You have to use the ft_list.h file, which will contain:

// $>cat ft_list.h
// typedef struct      s_list
// {
//     struct s_list   *next;
//     void            *data;
// }                   t_list;
// $>
// ```
