/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jvasconc <jvasconc@42lausanne.ch>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 18:33:19 by jvasconc          #+#    #+#             */
/*   Updated: 2025/08/25 11:30:23 by jvasconc         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_strlen(char *str)
{
	int	nbchar;

	nbchar = 0;
	while (*str != 0)
	{
		nbchar++;
		str++;
	}
	return(nbchar);
}
/*
int	main(void)
{
	char	*str;
	int	nbchar;

	str = "CESTTROPSTYLE";
	nbchar = ft_strlen(str);
	printf("Nb de char dans le string = %i\n", nbchar);
	return (0);
}*/
