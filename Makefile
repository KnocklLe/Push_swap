CC = gcc
CFLAGS = -Wall -Wextra -Werror -MMD

SOURCES = main.c errors.c \
		actions/pushstacks.c actions/revrotastacks.c actions/rotastacks.c \
		actions/swapstacks.c actions/utils.c \
		checks/parsing.c checks/disorder.c \

OBJECTS = $(SOURCES:.c=.o)
DEPS = $(SOURCES:.c=.d)

NAME = push_swap

HEADER = -I .

all: $(NAME)

%.o: %.c includes/push_swap.h includes/ft_printf.h
	$(CC) $(CFLAGS) $(HEADER) -c $< -o $@

$(NAME): $(OBJECTS)
	$(CC) $(CFLAGS) $(OBJECTS) libftprintf.a -o $@

clean:
	rm -f $(OBJECTS) $(DEPS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

-include $(DEPS)
