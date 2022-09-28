/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pingpong.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joeslain <joeslain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/08/13 14:03:42 by joeslain          #+#    #+#             */
/*   Updated: 2022/08/13 14:56:02 by joeslain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/includes.hpp"
#include "../includes/replies.hpp"

/**
 * Sends response to PING command
**/
int PONG(const std::string &token, user *u)
{
	if (token == "")
		return send_message(create_msg(ERR_NEEDMOREPARAMS, u, "PONG", "", "", ""), u, ERR_NEEDMOREPARAMS);
	return send_message(":" + std::string(SERVER_NAME) + " PONG " + std::string(SERVER_NAME) + std::string(" :") + token + "\r\n", u, 0);
}