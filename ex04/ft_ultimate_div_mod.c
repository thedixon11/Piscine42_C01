/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jvasconc <jvasconc@42lausanne.ch>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 16:02:46 by jvasconc          #+#    #+#             */
/*   Updated: 2025/08/25 11:21:43 by jvasconc         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	c;
	
	c = *a;
	*a = *a / *b;
	*b = c % *b;
}
/*
int	main(void)
{
	int	a;
	int	b;
	
	a = 20;
	b = -7;
	ft_ultimate_div_mod(&a, &b);
	printf("Reslutat de la division = %d\n", a);
	printf("Reslutat du reste = %d\n", b);
	return (0);
}*/
