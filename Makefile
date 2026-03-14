NAME = pipex
CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC = main.c
OBJ = $(SRC:.c=.o)

LIBFT_DIR = libft
PRINTF_DIR = printf
PIPE_DIR = pip_src

LIBFT_A= $(LIBFT_DIR)/libft.a
PRINTF_A = $(PRINTF_DIR)/libftprintf.a
PIPEX_A = $(PIPE_DIR)/pipex.a
LIBFT_SRCS = $(wildcard $(LIBFT_DIR)/*.c) $(wildcard $(LIBFT_DIR)/*/*.c) \
              $(wildcard $(LIBFT_DIR)/*.h) $(wildcard $(LIBFT_DIR)/*/*.h)
PRINTF_SRCS = $(wildcard $(PRINTF_DIR)/*.c) $(wildcard $(PRINTF_DIR)/*.h)
PIPE_SRCS = $(wildcard $(PIPE_DIR)/*.c)  $(wildcard $(PIPE_DIR)/*.h)

all: $(NAME)

$(NAME): $(OBJ) $(PIPEX_A) $(LIBFT_A) $(PRINTF_A)
	$(CC) $(CFLAGS) $(OBJ) $(PIPEX_A) $(LIBFT_A) $(PRINTF_A) -o $(NAME)

$(LIBFT_A): $(LIBFT_SRCS)
	$(MAKE) -C $(LIBFT_DIR) all

$(PRINTF_A): $(PRINTF_SRCS)
	$(MAKE) -C $(PRINTF_DIR) all

$(PIPEX_A): $(PIPE_SRCS)
	$(MAKE) -C $(PIPE_DIR) all

bonus: $(LIBFT_A) $(PRINTF_A)
	$(MAKE) -C $(PIPE_DIR) bonus
	$(CC) $(CFLAGS) $(OBJ) $(PIPEX_A) $(LIBFT_A) $(PRINTF_A) -o $(NAME)

clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	$(MAKE) -C $(PRINTF_DIR) clean
	$(MAKE) -C $(PIPE_DIR) clean
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean
	$(MAKE) -C $(PRINTF_DIR) fclean
	$(MAKE) -C $(PIPE_DIR) fclean

re: fclean all

.PHONY: all clean fclean re bonus