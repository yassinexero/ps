NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = main.c \
		parse.c \
		stack_ops.c \
		utils.c \
		error.c \
		swap_ops.c \
		push_ops.c \
		rotate_ops.c \
		small.c \
		large.c \
		indexing.c \
		parsing_checker.c \
		ft_split.c \
		rr_ops.c		

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all
