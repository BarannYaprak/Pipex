NAME = pipex.a
CC = cc
CFLAGS = -Wall -Werror -Wextra
AR = ar rcs
SRC = path.c\
	utils.c\
	utils2.c\
	pipex.c

OBJ = $(SRC:.c=.o)
BONUS_OBJ = $(SRC_BONUS:.c=.o)
all:$(NAME)
bonus : $(BONUS_OBJ) $(OBJ)
	$(AR) $(NAME) $(OBJ) $(BONUS_OBJ)
$(NAME): $(OBJ)
	$(AR) $(NAME) $(OBJ)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(BONUS_OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
