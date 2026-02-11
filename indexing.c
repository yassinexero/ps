#include "push_swap.h"

static int	get_next_min(t_stack *stack)
{
	int	min;
	int	valid_min;

	min = 0;
	valid_min = 0;
	while (stack)
	{
		if (stack->index == -1)
		{
			if (!valid_min || stack->value < min)
			{
				min = stack->value;
				valid_min = 1;
			}
		}
		stack = stack->next;
	}
	return (min);
}

void	assign_index(t_stack *stack)
{
	int		min;
	int		index;
	t_stack	*tmp;

	index = 0;
	while (1)
	{
		min = get_next_min(stack);
		tmp = stack;
		while (tmp)
		{
			if (tmp->value == min && tmp->index == -1)
			{
				tmp->index = index;
				index++;
				break ;
			}
			tmp = tmp->next;
		}
		if (!tmp)
			break ;
	}
}
