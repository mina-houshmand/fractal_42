# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mhoushma <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/10/28 12:43:14 by mhoushma          #+#    #+#              #
#    Updated: 2024/10/28 12:43:21 by mhoushma         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = fractol

SRCS = ./src/error_handling.c \
       ./src/fract_ol.c \
       ./src/initialize_structures.c \
       ./src/math.c \
       ./src/render.c \
       ./src/setup_fractol_env.c \
       ./src/validate_arg.c \
	   ./src/event_handler.c \
	   ./src/atoi_float.c \
	   ./src/zoom.c \
	   ./src/mandelbrot_or_julia.c \
	   ./src/handle_pixel_bonus.c

OBJS = $(SRCS:.c=.o)

COMP = cc
CFLAGS = -Wall -Wextra -Werror -Iinclude -Ilibft -Imlx

LIBFT = ./libft/libft.a
MLX = -L/path_to_mlx/ -lmlx -lm -lX11 -lXext

all: ${NAME}

%.o: %.c
	${COMP} ${CFLAGS} -c $< -o $@

${NAME}: ${OBJS} ${LIBFT}
	@${COMP} ${CFLAGS} ${OBJS} ${LIBFT} ${MLX} -o ${NAME}

${LIBFT}:
	@${MAKE} -C ./libft --no-print-directory

clean: 
	@rm -rf ${OBJS}
	@${MAKE} -C ./libft --no-print-directory clean

fclean: clean
	@rm -rf ${NAME}
	@${MAKE} -C ./libft --no-print-directory fclean

re: fclean all

.PHONY: all clean fclean re
