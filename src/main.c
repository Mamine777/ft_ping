/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mokariou <mokariou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/04 13:25:52 by mokariou          #+#    #+#             */
/*   Updated: 2026/01/05 10:59:26 by mokariou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ft_ping.h"

int main(int ac, char **av)
{
	t_ping_ctx ctx;
	if (ac < 2)
		return (__error__("missing destination"), 1);
	__checkargs__(ac, av, &ctx);
	printf("verbose=%d\n", ctx.verbose);
    printf("destination=%s\n", ctx.destination);
	return (0);
}