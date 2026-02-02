NAME		= minitalk

CC			= cc
CFLAGS		= -Wall -Wextra -Werror -g -I ./
RM			= rm -f

SRCS		= client.c \
			  server.c \
			  parsing_helper/parsing_utils.c \
			  parsing_helper/valid_pid.c

OBJS		= $(SRCS:.c=.o)

HEADER		= minitalk.h

all:		$(NAME)

$(NAME):	$(OBJS)
			@$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o:		%.c $(HEADER)
			@$(CC) $(CFLAGS) -c $< -o $@

clean:
			@$(RM) $(OBJS)

fclean:		clean
			@$(RM) $(NAME)

re:			fclean all

.PHONY:		all clean fclean re