/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jvasconc <jvasconc@42lausanne.ch>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 17:30:09 by jvasconc          #+#    #+#             */
/*   Updated: 2025/08/25 11:27:57 by jvasconc         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

//#include <unistd.h>

void	ft_putstr(char *str)
{
	while (*str != 0)
	{
	write(1, str, 1);
	str++;
	}
}
/*
int	main(void)
{
	char	*a;

	a = "LOL";
	ft_putstr(a);
	return (0);
}*/
