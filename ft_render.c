/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_render.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egokce <egokce@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/20 06:09:06 by egokce            #+#    #+#             */
/*   Updated: 2025/04/20 06:09:06 by egokce           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"
#include "minilibx-linux/mlx.h"
#include <math.h>

static int	ft_calculate_iteration(t_fractol *f)
{
	int		i;
	double	tmp;
	double	z_abs;

	i = 0;
	tmp = 0;
	while (i < MAX_ITER)
	{
		z_abs = sqrt(f->z_r * f->z_r + f->z_i * f->z_i);
		if (z_abs > 2)
			break ;
		tmp = (f->z_r * f->z_r) - (f->z_i * f->z_i) + f->c_r;
		f->z_i = (2 * f->z_r * f->z_i) + f->c_i;
		f->z_r = tmp;
		i++;
	}
	return (i);
}

static unsigned int	ft_create_color(int iter)
{
	double			t;
	int				r;
	int				g;
	int				b;
	unsigned int	color;

	if (iter == MAX_ITER)
		return (0x000000);
	t = pow((double)iter / MAX_ITER, 0.4);
	r = (int)(85 * t);
	g = (int)(170 * t);
	b = (int)(255 * t);
	if (r > 255)
		r = 255;
	if (g > 255)
		g = 255;
	if (b > 255)
		b = 255;
	color = (r << 16) | (g << 8) | b;
	return (color);
}

static void	ft_put_color_to_pixel(t_fractol *f, int iter)
{
	int		color;
	char	*pixel;

	color = ft_create_color(iter);
	pixel = f->img_addr + ((int)f->y * f->sizeline + (int)f->x * (f->bpp / 8));
	*(unsigned int *)pixel = color;
}

static void	ft_calculate_coordinate(t_fractol *f)
{
	if (f->name == 1)
	{
		f->z_r = 0;
		f->z_i = 0;
		f->c_r = (f->xmin + (f->x / WIDTH)
				* (f->xmax - f->xmin)) * f->zoom;
		f->c_i = (f->ymin + (f->y / HEIGHT)
				* (f->ymax - f->ymin)) * f->zoom;
	}
	else if (f->name == 2)
	{
		f->z_r = (f->xmin + (f->x / WIDTH)
				* (f->xmax - f->xmin)) * f->zoom;
		f->z_i = (f->ymin + (f->y / HEIGHT)
				* (f->ymax - f->ymin)) * f->zoom;
	}
}

void	ft_render(t_fractol *f)
{
	while (f->y < HEIGHT)
	{
		f->x = 0;
		while (f->x < WIDTH)
		{
			ft_calculate_coordinate(f);
			ft_put_color_to_pixel(f, ft_calculate_iteration(f));
			f->x++;
		}
		f->y++;
	}
	mlx_put_image_to_window((f->mlx_ptr), f->win_ptr, f->img_ptr, 0, 0);
}
