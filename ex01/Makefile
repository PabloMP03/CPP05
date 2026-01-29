
NAME = ex01
C = c++
CFLAGS= -Wall -Wextra -Werror -std=c++98
SRCS = Bureaucrat.cpp main.cpp Form.cpp
OBJS = $(SRCS:.cpp=.o)
RM = rm -f
rasslkhit = Bureaucrat.hpp Form.hpp


all: $(NAME)


$(NAME): $(OBJS)
	$(C) $(CFLAGS) -o $@ $(OBJS)


%.o: %.cpp $(rasslkhit)
	$(C) $(CFLAGS) -c $< -o $@


clean:
	$(RM) $(OBJS)


fclean: clean
	$(RM) $(NAME)


re: fclean all