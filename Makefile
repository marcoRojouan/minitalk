NAME_SERVER = server
NAME_CLIENT = client

CC      = cc
CFLAGS  = -Wall -Wextra -Werror -g -I ./
RM      = rm -f

CLIENT_SRC = client.c
SERVER_SRC = server.c
SRC        = parsing_helper/parsing_utils.c \
             parsing_helper/valid_pid.c

CLIENT_OBJ = $(CLIENT_SRC:.c=.o)
SERVER_OBJ = $(SERVER_SRC:.c=.o)
SRC_OBJ    = $(SRC:.c=.o)

HEADER = minitalk.h

all: $(NAME_SERVER) $(NAME_CLIENT)

$(NAME_SERVER): $(SERVER_OBJ) $(SRC_OBJ)
	$(CC) $(CFLAGS) $(SERVER_OBJ) $(SRC_OBJ) -o $(NAME_SERVER)

$(NAME_CLIENT): $(CLIENT_OBJ) $(SRC_OBJ)
	$(CC) $(CFLAGS) $(CLIENT_OBJ) $(SRC_OBJ) -o $(NAME_CLIENT)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(SERVER_OBJ) $(CLIENT_OBJ) $(SRC_OBJ)

fclean: clean
	$(RM) $(NAME_SERVER) $(NAME_CLIENT)

re: fclean all

.PHONY: all clean fclean re