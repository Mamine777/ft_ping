/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ping.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mokariou <mokariou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/04 13:25:04 by mokariou          #+#    #+#             */
/*   Updated: 2026/01/05 15:56:41 by mokariou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PING_H
# define FT_PING_H
# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <string.h>
# include <sys/types.h>
# include <sys/socket.h>
# include <netinet/in.h>
# include <arpa/inet.h>
# include <netdb.h>
#include <stdbool.h>


#define ICMP_ECHO_REQUEST 8
#define ICMP_ECHO_REPLY   0
#define ICMP_HEADER_SIZE  8
#define ICMP_PAYLOAD_SIZE 56
#define ICMP_PACKET_SIZE  (ICMP_HEADER_SIZE + ICMP_PAYLOAD_SIZE)

typedef struct s_ping_ctx
{
    bool        verbose;
    const char *destination;

	struct sockaddr_in  addr;
    char                ip_str[INET_ADDRSTRLEN];

	uint16_t            sequence;
    uint16_t            pid;
}   t_ping_ctx;

void	__checkargs__(int ac, char **av, t_ping_ctx *ctx);
void	__error__(const char *s);
void	__printusage__(void);

#endif
