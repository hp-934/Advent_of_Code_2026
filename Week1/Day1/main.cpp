#include "ThreeMostCommonID.hpp"


int main(void)
{
	{
		ThreeMostCommonID example("example.txt");
		if (example.solvePuzzle() == EXIT_FAILURE)
			return (1);
		example.printSolution();
		std::cout << "\n\n";
	}
	{
		ThreeMostCommonID puzzle("puzzle1.txt");
		if (puzzle.solvePuzzle() == EXIT_FAILURE)
			return (1);
		puzzle.printSolution();
	}
	return (0);
}