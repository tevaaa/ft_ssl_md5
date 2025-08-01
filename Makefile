NAME = ft_ssl_md5
CC = cc
CFLAGS = -Wall -Wextra -Werror
INCLUDES = -I includes -I $(LIBFT_DIR)
LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a
SRC = src/main.c src/parser.c src/dispatcher.c

all: $(LIBFT) $(NAME)

$(NAME): $(SRC) $(LIBFT)
	$(CC) $(CFLAGS) $(INCLUDES) $(SRC) $(LIBFT) -o $(NAME)

$(LIBFT):
	make -C $(LIBFT_DIR)

clean:
	make clean -C $(LIBFT_DIR)

fclean: clean
	make fclean -C $(LIBFT_DIR)
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re