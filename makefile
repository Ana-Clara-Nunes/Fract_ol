# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: anunes-o <anunes-o@student.42sp.org.br>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/15 13:15:15 by anunes-o          #+#    #+#              #
#    Updated: 2026/05/22 11:15:04 by anunes-o         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Project name
NAME	:= fractol
SRC_DIR := src

# Compiler and flags
CC = cc
CFLAGS = -Wall -Wextra -Werror -O3

# Libraries
INC_DIR		:= includes
LIBFT_PATH	:= libft
LIBFT_INC	:= $(LIBFT_PATH)
LIBFT		:= $(LIBFT_PATH)/libft.a
MLX_PATH	:= mlx
MLX_LIB 	:= $(MLX_PATH)/libmlx.a
INCLUDES 	:= -I$(INC_DIR) -I$(LIBFT_INC)
SRC := $(SRC_DIR)

# Linker flags
MLX_FLAGS = -L$(MLX_PATH) -lm -lmlx -lXext -lX11 -I$(MLX_PATH)

# Source files
SRCS := main.c \
	$(SRC_DIR)/mandelbrot.c \
	$(SRC_DIR)/julia.c \
	$(SRC_DIR)/render.c \
	$(SRC_DIR)/mouse_key.c \
	$(SRC_DIR)/utils.c \
	$(SRC_DIR)/math_and_color.c \

# Object files
OBJS := $(SRCS:.c=.o)

DEBUG ?= 0
ifeq ($(DEBUG), 1)
	CFLAGS += -g2 -O0 -fsanitize=leak
endif

# Rules
all: $(NAME)

# Create executables
$(NAME) : $(OBJS) $(LIBFT) $(MLX_LIB)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) $(MLX_LIB) $(MLX_FLAGS) -o $(NAME)
	@echo "\033[1;32m✅ fractol created successfully!\033[0m"
	
%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@
	
# Build libft
$(LIBFT):
	$(MAKE) -C $(LIBFT_PATH)

# Build mlx
$(MLX_LIB):
	$(MAKE) -C $(MLX_PATH)

# Clean object files
clean:
	rm -f $(OBJS)
	$(MAKE) -C $(LIBFT_PATH) clean
	$(MAKE) -C $(MLX_PATH) clean

# Clean everything
fclean:
	rm -f $(OBJS) $(NAME)
	$(MAKE) -C $(LIBFT_PATH) fclean

# Rebuild
re: fclean all

# Phony targets
.PHONY: all clean fclean re
	