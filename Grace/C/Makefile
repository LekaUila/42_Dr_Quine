# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: Leka Uïla <liam.flandrinck.58@gmail.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/19 12:51:24 by Leka Uïla         #+#    #+#              #
#    Updated: 2026/12/19 16:13:35 by Leka Uïla        ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


SRC 		= Grace.c



NAME 		= Grace
PO 			= ${SRC:.c=.o}
MAKEFLAGS	= --no-print-directory

#couleur
BLACK		=\\e[0;30m
GREY		=\\e[1;30m
BLACKRED	=\\e[0;31m
PINK		=\\e[1;31m
BLACKGREEN	=\\e[0;32m
WHITEGREEN	=\\e[1;32m
ORANGE		=\\e[0;33m
YELLOW		=\\e[1;33m
BLACKBLUE	=\\e[0;34m
WHITEBLUE	=\\e[1;34m
BLACKPURPLE	=\\e[0;35m
WHITEPURPLE	=\\e[1;35m
BLACKCYAN	=\\e[0;36m
WHITECYAN	=\\e[1;36m
WHITEGREY	=\\e[0;37m
WHITE		=\\e[1;37m

NEUTRE		= \\e[0;m

#effect
BLINK		=\\e[5m

RESET		=\\e[25m

.c.o :
			@gcc -I -Wall -Wextra -Werror -c $< -o ${<:.c=.o}

all :		${NAME}



${NAME}:	${PO}
			gcc  -Wall -Wextra -Werror -g ${PO} -o ${NAME}

clean :
			rm -f ${PO} 
			rm -f ${NAME}_kid.c

fclean :	clean
			rm -f ${NAME}

re :		fclean all

.PHONY : all clean fclean re bonus