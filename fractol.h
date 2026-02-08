/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egokce <egokce@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/20 06:09:31 by egokce            #+#    #+#             */
/*   Updated: 2025/04/20 06:09:31 by egokce           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H

# define WIDTH 700
# define HEIGHT 700
# define MAX_ITER 50

typedef struct s_fractol
{
	int		name;
	void	*mlx_ptr;
	void	*win_ptr;
	void	*img_ptr;
	char	*img_addr;
	int		bpp;
	int		sizeline;
	int		endian;
	double	zoom;
	double	z_i;
	double	z_r;
	double	c_i;
	double	c_r;
	double	x;
	double	y;
	double	xmin;
	double	xmax;
	double	ymin;
	double	ymax;
}			t_fractol;

void	ft_destroy_mlx(t_fractol *f, int flag);
void	ft_error(void);
void	ft_mlx_init(t_fractol *f);
void	ft_mandelbrot_init(t_fractol *f);
void	ft_julia_init(t_fractol *f, char **av);
void	ft_mlx_events(t_fractol *f);
double	ft_atof(char *str);
int		ft_is_double(char *str);
int		ft_strcmp(const char *s1, const char *s2);
void	ft_render(t_fractol *f);

#endif