NAME_SERVER = server
NAME_CLIENT = client

CC      = cc
CFLAGS  = -Wall -Wextra -Werror -g -I ./
RM      = rm -f

OBJ_DIR = obj

CLIENT_SRC = client.c
SERVER_SRC = server.c
SRC        = parsing_helper/parsing_utils.c \
             parsing_helper/valid_pid.c

CLIENT_OBJ = $(addprefix $(OBJ_DIR)/, $(CLIENT_SRC:.c=.o))
SERVER_OBJ = $(addprefix $(OBJ_DIR)/, $(SERVER_SRC:.c=.o))
SRC_OBJ    = $(addprefix $(OBJ_DIR)/, $(SRC:.c=.o))

HEADER = minitalk.h

all: $(NAME_SERVER) $(NAME_CLIENT)

$(NAME_SERVER): $(SERVER_OBJ) $(SRC_OBJ)
	$(CC) $(CFLAGS) $(SERVER_OBJ) $(SRC_OBJ) -o $(NAME_SERVER)

$(NAME_CLIENT): $(CLIENT_OBJ) $(SRC_OBJ)
	$(CC) $(CFLAGS) $(CLIENT_OBJ) $(SRC_OBJ) -o $(NAME_CLIENT)

$(OBJ_DIR)/%.o: %.c $(HEADER)
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) -r $(OBJ_DIR)

fclean: clean
	$(RM) $(NAME_SERVER) $(NAME_CLIENT)

re: fclean all

.PHONY: all clean fclean re