NAME = playlist_manager

CXX = g++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98

SRC = src/playlist_manager.cpp

all: $(NAME)

$(NAME): $(SRC)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(NAME)

clean:
	rm -f $(NAME)

fclean: clean

re: fclean all

.PHONY: all clean fclean re
