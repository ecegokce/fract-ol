/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atof.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: egokce <egokce@student.42kocaeli.com.tr    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/20 06:08:38 by egokce            #+#    #+#             */
/*   Updated: 2025/04/20 06:08:39 by egokce           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

static double	ft_atof_right(char *str)
{
	double	double_part;
	double	number_of_digits;
	int		i;

	i = 0;
	number_of_digits = 0.1;
	double_part = 0;
	while (str[i])
	{
		double_part += (str[i] - '0') * number_of_digits;
		number_of_digits *= 0.1;
		i++;
	}
	return (double_part);
}

double	ft_atof(char *str)
{
	double	number;
	double	double_part;
	int		sign;
	int		i;

	number = 0;
	double_part = 0.0;
	sign = 1;
	i = 0;
	while (str[i] == ' ')
		i++;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	if (str[i] < '0' || str[i] > '9')
		ft_error();
	while (str[i] >= '0' && str[i] <= '9')
		number = number * 10 + (str[i++] - '0');
	if (str[i] == '.')
		double_part = ft_atof_right(str + i + 1);
	return (sign * (number + double_part));
}
