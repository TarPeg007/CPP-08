# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: sfellahi <sfellahi@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/01 21:52:12 by sfellahi          #+#    #+#              #
#    Updated: 2025/11/30 07:13:07 by sfellahi         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


NAME = easyfind
CC = c++
CFLAGS = -Wall -Wextra -Werror -std=c++98
SOURCES = main.cpp 
OBJ = $(SOURCES:.cpp=.opp)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $@

%.opp: %.cpp easyfind.hpp
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	@rm -rf $(OBJ)	

fclean: clean
	@rm -rf $(NAME)

re: fclean all
