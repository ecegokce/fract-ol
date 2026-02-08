/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_mlx_init.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egokce <egokce@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/20 06:09:02 by egokce            #+#    #+#             */
/*   Updated: 2025/04/20 06:09:02 by egokce           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"
#include "./minilibx-linux/mlx.h"
#include <stdlib.h>

void	ft_destroy_mlx(t_fractol *f, int flag)
{
	if (f->img_ptr)
		mlx_destroy_image(f->mlx_ptr, f->img_ptr);
	if (f->win_ptr)
		mlx_destroy_window(f->mlx_ptr, f->win_ptr);
	if (f->mlx_ptr)
	{
		mlx_destroy_display(f->mlx_ptr);
		free(f->mlx_ptr);
	}
	if (flag == 1)
		ft_error();
	else if (flag == 0)
		exit(EXIT_FAILURE);
}

void	ft_mlx_init(t_fractol *f)
{
	f->mlx_ptr = mlx_init();
	if (!(f->mlx_ptr))
		ft_destroy_mlx(f, 1);
	f->win_ptr = mlx_new_window(f->mlx_ptr, WIDTH, HEIGHT, "fractol");
	if (!(f->win_ptr))
		ft_destroy_mlx(f, 1);
	f->img_ptr = mlx_new_image(f->mlx_ptr, WIDTH, HEIGHT);
	if (!(f->img_ptr))
		ft_destroy_mlx(f, 1);
	f->img_addr = mlx_get_data_addr(f->img_ptr, &f->bpp,
			&f->sizeline, &f->endian);
	if (!(f->img_addr))
		ft_destroy_mlx(f, 1);
	return ;
}
