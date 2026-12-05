#include <string>
#include "Microwave.hpp"


int main(int argc, char** argv)
{
	if (argc != 2)
		return (1);
	Microwave m(argv[1]);
	//m.printButtons();
	m.solvePuzzle2();
	return (0);
}