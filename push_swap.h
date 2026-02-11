#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}	t_stack;

t_stack	*parse_arguments(int argc, char **argv);
int		is_number(char *str);
int		duplicate(t_stack *stack, int value);
int		is_sorted(t_stack *stack);

t_stack	*new_stacknode(int value);
void	stack_bottom(t_stack **stack, t_stack *new);
void	free_stack(t_stack **stack);
int		stack_size(t_stack *stack);

long	ft_atol(const char *str);
int		ft_isspace(char c);
char	**ft_split(char *str);
void	free_split(char **split);

void	error_exit(t_stack **stack_a);

void	swap(t_stack **stack);
void	sa(t_stack **stack_a);
void	sb(t_stack **stack_b);
void	ss(t_stack **stack_a, t_stack **stack_b);

void	push(t_stack **src, t_stack **dst);
void	pa(t_stack **stack_a, t_stack **stack_b);
void	pb(t_stack **stack_a, t_stack **stack_b);

void	rotate(t_stack **stack);
void	ra(t_stack **stack_a);
void	rb(t_stack **stack_b);
void	rr(t_stack **stack_a, t_stack **stack_b);

void	reverse_rotate(t_stack **stack);
void	rra(t_stack **stack_a);
void	rrb(t_stack **stack_b);
void	rrr(t_stack **stack_a, t_stack **stack_b);

int		find_min(t_stack *stack);
int		find_position(t_stack *stack, int value);

void	sort_two(t_stack **stack_a);
void	sort_three(t_stack **stack_a);
void	sort_four(t_stack **stack_a, t_stack **stack_b);
void	sort_five(t_stack **stack_a, t_stack **stack_b);

void	assign_index(t_stack *stack);
void	sort_large(t_stack **stack_a, t_stack **stack_b);

#endif
