//#include "TravelCalculator.hpp"

#include <iostream>
#include <string>
#include <vector>
#include <fstream>

#include "TravelCalculator.cpp"
#include "ProgramRearranger.cpp"

int main(void)
{
	try
	{
		std::ifstream file("puzzles.txt");
		if (!file.is_open())
			throw("FILE CANNOT BE OPENED");
		std::string puzzle;
		while (std::getline(file, puzzle))
		{
			TravelCalculator t(puzzle);
			//std::cout << "Program: " << puzzle << std::endl;
			//std::cout << t.getDistance() << "\n\n";

			ProgramRearranger p(puzzle);
			std::string newProgram = p.getNewProgram();
			t.setProgram(newProgram);
			std::cout << "Program: " << puzzle << std::endl;
			std::cout << "New program: " << newProgram << std::endl;
			std::cout << t.getDistance() << "\n\n";
		}


	}
	catch(const std::string error)
	{
		std::cerr << error << '\n';
	}
	return (0);

}