/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jvasconc <jvasconc@42lausanne.ch>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 11:33:32 by jvasconc          #+#    #+#             */
/*   Updated: 2025/08/25 11:25:33 by jvasconc         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int	c;

	c = *a;
	*a = *b;
	*b = c;
}
/*
int	main(void)
{
	int	a;
	int	b;

	a = 5;
	b = 8;
	printf("Valeur de a avant fonction = %d\n", a);
	printf("Valeur de b avant fonction = %d\n", b);
	ft_swap(&a, &b);
        printf("Valeur de a apres fonction = %d\n", a);
        printf("Valeur de b apres fonction = %d\n", b);
	return (0);
}*/
