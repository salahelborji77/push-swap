CC = cc

FLAGS = -Wall -Wextra -Werror

NAME = push_swap

SRCS = main.c stack.c utils.c utils2.c ft_strjoin.c free_handler.c validator.c\
push.c swap.c rotate.c r_rotate.c sort.c sort_under5.c radix.c

OBJS = $(SRCS:.c=.o)

all : $(NAME)

$(NAME) : $(OBJS)
	$(CC) $(FLAGS) $(OBJS) -o $@

%.o : %.c push_swap.h
	$(CC) $(FLAGS) -c $< -o $@

clean :
	rm -rf $(OBJS)

fclean : clean
	rm -rf $(NAME)

re : fclean all