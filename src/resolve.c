/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   resolve.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mokariou <mokariou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 12:48:51 by mokariou          #+#    #+#             */
/*   Updated: 2026/01/05 12:55:19 by mokariou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ft_ping.h"

void	__resolve__(t_ping_ctx *ctx)
{
	struct addrinfo hints;
    struct addrinfo *res;
	
	memset(&hints, 0, sizeof(hints));
	hints.ai_family = AF_INET; // IPv4 ONLY
	hints.ai_socktype = SOCK_RAW;
	if (getaddrinfo(ctx->destination, NULL, &hints, &res) != 0)
		__error__("Unknown host");
	memset(&ctx->addr, res->ai_addr, sizeof(struct sockaddr_in));
	inet_ntop(AF_INET, &((struct sockaddr_in *)res->ai_addr)->sin_addr, ctx->ip_str, INET_ADDRSTRLEN);
	freeaddrinfo(res);
}