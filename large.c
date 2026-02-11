#include "push_swap.h"

static int	find_index_position(t_stack *stack, int index)
{
	int	pos;

	pos = 0;
	while (stack)
	{
		if (stack->index == index)
			return (pos);
		pos++;
		stack = stack->next;
	}
	return (-1);
}

static void	move_to_top_b(t_stack **stack_b, int index)
{
	int	pos;
	int	size;

	pos = find_index_position(*stack_b, index);
	size = stack_size(*stack_b);
	if (pos <= size / 2)
	{
		while ((*stack_b)->index != index)
			rb(stack_b);
	}
	else
	{
		while ((*stack_b)->index != index)
			rrb(stack_b);
	}
}

static void	push_chunks(t_stack **stack_a, t_stack **stack_b, int size)
{
	int	chunk_size;
	int	i;

	if (size <= 100)
		chunk_size = 20;
	else
		chunk_size = 35;
	i = 0;
	while (*stack_a)
	{
		if ((*stack_a)->index <= i)
		{
			pb(stack_a, stack_b);
			rb(stack_b);
			i++;
		}
		else if ((*stack_a)->index <= i + chunk_size)
		{
			pb(stack_a, stack_b);
			i++;
		}
		else
			ra(stack_a);
	}
}

void	sort_large(t_stack **stack_a, t_stack **stack_b)
{
	int	size;
	int	max_index;

	size = stack_size(*stack_a);
	assign_index(*stack_a);
	push_chunks(stack_a, stack_b, size);
	max_index = size - 1;
	while (*stack_b)
	{
		move_to_top_b(stack_b, max_index);
		pa(stack_a, stack_b);
		max_index--;
	}
}
