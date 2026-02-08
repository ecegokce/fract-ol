NAME = fractol

CC = cc
CFLAGS = -Wall -Wextra -Werror

OBJ = main.o \
	ft_render.o \
	ft_mandelbrot_init.o \
	ft_julia_init.o \
	ft_libft_utils.o \
	ft_mlx_init.o \
	ft_atof.o \
	ft_mlx_events.o

MINILIBX_PATH = ./minilibx-linux
MLX = $(MINILIBX_PATH)/libmlx.a

all : $(NAME)

$(NAME) : $(OBJ) $(MLX) fractol.h
		$(CC) $(CFLAGS) $(OBJ) -L$(MINILIBX_PATH) -lmlx -lXext -lX11 -lm -o $(NAME)

$(MLX) :
		make -C $(MINILIBX_PATH)

clean :
		@rm -f  $(OBJ)
		make -C $(MINILIBX_PATH) clean

fclean : clean
		@rm -f $(NAME)

re : fclean all

.PHONY : all clean fclean re
 