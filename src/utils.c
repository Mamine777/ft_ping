/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mokariou <mokariou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/04 13:28:35 by mokariou          #+#    #+#             */
/*   Updated: 2026/01/05 12:48:35 by mokariou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ft_ping.h"

void	__error__(const char *s)
{
	int	i;

	i = -1;
	if (!s)
	{
		write(2, "Error\n", 6);
		exit(1);
	}
	while (++i, s[i])
		write(1, &s[i], 1);
	write(1, "\n", 1);
	exit(1);
}

void	__printusage__(void)
{
	__error__("Usage: ft_ping [-v] destination");

}
