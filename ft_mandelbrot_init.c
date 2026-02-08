/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_mandelbrot_init.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egokce <egokce@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/20 06:08:50 by egokce            #+#    #+#             */
/*   Updated: 2025/04/20 06:08:50 by egokce           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"
#include "minilibx-linux/mlx.h"

static void	ft_mandelbrot_data_init(t_fractol *f)
{
	f->xmin = -2.0;
	f->xmax = 2.0;
	f->ymin = -2.0;
	f->ymax = 2.0;
	f->zoom = 1.0;
	f->z_r = 0;
	f->z_i = 0;
	f->x = 0;
	f->y = 0;
	f->c_r = 0;
	f->c_i = 0;
}

void	ft_mandelbrot_init(t_fractol *f)
{
	ft_mlx_init(f);
	ft_mandelbrot_data_init(f);
	ft_render(f);
	ft_mlx_events(f);
	mlx_loop((f->mlx_ptr));
}
