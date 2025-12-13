NAME = ex01
CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98

INCLUDE = Bureaucrat.hpp AForm.hpp
OBJS = main.o Bureaucrat.o AForm.o

all: $(NAME)

$(OBJS): $(INCLUDE)

$(NAME): $(OBJS)
	$(CXX)	$(CXXFLAGS) $(OBJS) -o $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re