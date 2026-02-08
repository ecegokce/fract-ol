/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_mlx_events.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egokce <egokce@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/20 06:08:52 by egokce            #+#    #+#             */
/*   Updated: 2025/04/20 06:08:52 by egokce           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"
#include "minilibx-linux/mlx.h"

static int	ft_esc_close_window(int keycode, t_fractol *f)
{
	if (keycode == 65307)
		ft_destroy_mlx(f, 0);
	return (0);
}

static int	ft_close_window(t_fractol *f)
{
	ft_destroy_mlx(f, 0);
	return (0);
}

static int	ft_zoom(int mouse_code, int x, int y, t_fractol *f)
{
	(void)x;
	(void)y;
	if (mouse_code == 4)
		f->zoom *= 0.9;
	else if (mouse_code == 5)
		f->zoom *= 1.1;
	f->x = 0;
	f->y = 0;
	mlx_destroy_image(f->mlx_ptr, f->img_ptr);
	f->img_ptr = mlx_new_image(f->mlx_ptr, WIDTH, HEIGHT);
	f->img_addr = mlx_get_data_addr(f->img_ptr, &f->bpp,
			&f->sizeline, &f->endian);
	ft_render(f);
	return (0);
}

void	ft_mlx_events(t_fractol *f)
{
	mlx_hook(f->win_ptr, 17, 0, ft_close_window, f);
	mlx_key_hook(f->win_ptr, ft_esc_close_window, f);
	mlx_mouse_hook(f->win_ptr, ft_zoom, f);
}
