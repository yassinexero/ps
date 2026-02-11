#include "push_swap.h"

static void	parse_error(t_stack **stack_a, char **numbers)
{
	if (numbers)
		free_split(numbers);
	error_exit(stack_a);
}

static void	process_num(char *num_str, t_stack **stack_a, char **numbers)
{
	int		value;
	t_stack	*new;

	if (!is_number(num_str))
		parse_error(stack_a, numbers);
	value = (int)ft_atol(num_str);
	if (duplicate(*stack_a, value))
		parse_error(stack_a, numbers);
	new = new_stacknode(value);
	if (!new)
		parse_error(stack_a, numbers);
	stack_bottom(stack_a, new);
}

t_stack	*parse_arguments(int argc, char **argv)
{
	t_stack	*stack_a;
	char	**numbers;
	int		i;
	int		j;

	stack_a = NULL;
	i = 1;
	while (i < argc)
	{
		numbers = ft_split(argv[i]);
		if (!numbers || !numbers[0])
			parse_error(&stack_a, numbers);
		j = 0;
		while (numbers[j])
		{
			process_num(numbers[j], &stack_a, numbers);
			j++;
		}
		free_split(numbers);
		i++;
	}
	return (stack_a);
}
