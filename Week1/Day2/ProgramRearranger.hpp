#pragma once

#include <string>
#include <map>

#include "TravelCalculator.hpp"

class ProgramRearranger
{
	private:
		std::string _originalProgram;
		std::string _newProgram;

	public:
	ProgramRearranger(std::string originalProgram);
	const std::string& getNewProgram();
	void getPossibleWaypoints(std::map<char, int>& PossibleWaypoints);
};