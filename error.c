#include "push_swap.h"

void	error_exit(t_stack **stack_a)
{
	if (stack_a)
		free_stack(stack_a);
	write(2, "Error\n", 6);
	exit(1);
}
