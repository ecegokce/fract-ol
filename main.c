/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egokce <egokce@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/20 06:09:56 by egokce            #+#    #+#             */
/*   Updated: 2025/04/20 06:09:56 by egokce           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"
#include <unistd.h>
#include <stdlib.h>

void	ft_error(void)
{
	write(1, "Error\n", 6);
	exit(EXIT_FAILURE);
}

int	main(int ac, char **av)
{
	t_fractol	f;

	if (ac == 1)
		ft_error();
	else
	{
		if ((ft_strcmp(av[1], "Mandelbrot") == 0) && (ac == 2))
		{
			f.name = 1;
			ft_mandelbrot_init(&f);
		}
		else if (ft_strcmp(av[1], "Julia") == 0 && (ac == 4)
			&& ft_is_double(av[2]) && ft_is_double(av[3]))
		{
			if (2.00 < ft_atof(av[2]) || ft_atof(av[2]) < -2.00)
				ft_error();
			if (2.00 < ft_atof(av[3]) || ft_atof(av[3]) < -2.00)
				ft_error();
			f.name = 2;
			ft_julia_init(&f, av);
		}
		else
			ft_error();
	}
	return (0);
}
