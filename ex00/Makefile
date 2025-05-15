
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: kecheong <kecheong@student.42kl.edu.my>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/01/06 07:04:54 by kecheong          #+#    #+#              #
#    Updated: 2025/05/07 22:13:49 by kecheong         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME := convert
TESTS_NAME := tests

CXX := g++
CXXFLAGS := -Wall -Werror -Wextra -MMD -std=c++98 -pedantic -g3

srcs := main.cpp ScalarConverter.cpp utils.cpp tests.cpp
objs := $(addprefix obj/, $(srcs:.cpp=.o))

deps := $(objs:.o=.d)

.PHONY: all
all: $(NAME) $(TESTS_NAME)

$(NAME): $(objs)
	$(CXX) $(CXXFLAGS) obj/main.o obj/ScalarConverter.o obj/utils.o -o $(NAME)

$(TESTS_NAME): $(objs)
	$(CXX) $(CXXFLAGS) obj/tests.o obj/ScalarConverter.o obj/utils.o -o $(TESTS_NAME)

obj/%.o: %.cpp | obj
	$(CXX) $(CXXFLAGS) $< -c -o $@

obj:
	@mkdir -p obj/

.PHONY: clean
clean:
	$(RM) -r obj/

.PHONY: fclean
fclean: clean
	$(RM) $(NAME) $(TESTS_NAME)

.PHONY: re
re: fclean all

.PHONY: debug
debug: CXXFLAGS += -g3
debug: $(NAME) $(TESTS_NAME)

.PHONY: fsan
fsan: CXXFLAGS += -fsanitize=address,undefined -g3
fsan: $(NAME) $(TESTS_NAME)

-include $(deps)
