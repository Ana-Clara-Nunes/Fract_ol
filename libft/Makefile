# Variables
NAME	= libft.a
CC		= cc
CFLAGS	= -Wall -Wextra -Werror

SRCS	= ft_atoi.c ft_bzero.c ft_calloc.c ft_isalnum.c ft_isalpha.c ft_isascii.c ft_isdigit.c ft_isprint.c ft_itoa.c  ft_memchr.c ft_memcmp.c ft_memmove.c ft_memset.c ft_putchar_fd.c ft_putendl_fd.c ft_putnbr_fd.c ft_putstr_fd.c ft_split.c ft_strchr.c ft_strdup.c ft_striteri.c ft_strjoin.c ft_memcpy.c ft_strlen.c ft_strlcpy.c ft_strlcat.c ft_strmapi.c ft_strncmp.c ft_strnstr.c ft_strrchr.c ft_strtrim.c ft_substr.c ft_tolower.c ft_toupper.c  ft_printf.c ft_putchar.c ft_putstr.c ft_putstr.c ft_putnbr.c ft_putnbr_hex.c ft_putnbr_u.c 

OBJS	= $(SRCS:.c=.o)

# Rules
all: $(NAME) 

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# Clean files .o
clean:
	rm -f $(OBJS)

# Total clean: .o + libft.a
fclean: clean
	rm -f $(NAME)

# Recompiles
re: fclean all

# Tags non files
.PHONY: all clean fclean re