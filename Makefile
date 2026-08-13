NAME        = push_swap
CC          = cc
CFLAGS      = -Wall -Wextra -Werror
RM          = rm -f

SRCS        = main.c \
              trades/assign_index.c \
              trades/radix_sort.c \
              src/is_sorted.c \
              src/stack.c \
              src/free.c \
              src/ft_atol.c \
              src/ft_erros.c \
              src/ft_split.c \
	      src/ft_isspace.c \
              operations/push.c \
              operations/reverse_rotate.c \
              operations/rotate.c \
              operations/swap.c \
              trades/sort_five.c \
              trades/sort_three.c

OBJS        = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

tester:		## Run the tester script
	@echo "   $(B)$(CYA)Running Push Swap Tester$(D)"
	@curl https://raw.githubusercontent.com/hu8813/tester_push_swap/main/pstester.py | python3 -

visualizer:
	@echo "   $(B)$(CYA)Setting up Push Swap Visualizer$(D)"
	@if [ ! -d "push_swap_visualizer" ]; then \
		echo "   $(B)$(YEL)Cloning visualizer repository$(D) 💾💾"; \
		git clone https://github.com/o-reo/push_swap_visualizer.git; \
	else \
		echo "   $(B)$(YEL)Visualizer repository already exists$(D)"; \
	fi
	@echo "   $(B)$(YEL)Building visualizer 🔨$(D)"
	@mkdir -p push_swap_visualizer/build 
	@cd push_swap_visualizer/build && cmake .. -DCMAKE_POLICY_VERSION_MINIMUM=3.5 && make
	@echo "   $(B)$(GRN)Visualizer build complete$(D): $(_SUCCESS)"
	@echo "   $(B)$(CYA)Running visualizer$(D)"
	@cd push_swap_visualizer/build && ./bin/visualizer

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
