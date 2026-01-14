/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mokariou <mokariou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/04 13:46:27 by mokariou          #+#    #+#             */
/*   Updated: 2026/01/05 11:00:33 by mokariou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ft_ping.h"

void	__checkargs__(int ac, char **av, t_ping_ctx *ctx)
{
	int	i;

	i = 0;
	ctx->verbose = false;
	ctx->destination = NULL;
	while (++i, i < ac)
	{
		if (!strcmp(av[i], "-v"))
			ctx->verbose = true;
		else if (!strcmp(av[i], "-?"))
			__printusage__();
		else if (av[i][0] == '-')
            __error__("invalid option");
		else
		{
			if (ctx->destination)
				__error__("multiple destinations are not allowed");
			ctx->destination = av[i];
		}
	}
	if (!ctx->destination)
		__error__("missing destination");
}