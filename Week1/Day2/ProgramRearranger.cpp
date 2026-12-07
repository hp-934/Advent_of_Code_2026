#include "ProgramRearranger.hpp"

#include <map>
#include <algorithm>

ProgramRearranger::ProgramRearranger(std::string originalProgram) : _originalProgram(originalProgram)
{

}
void ProgramRearranger::getPossibleWaypoints(std::map<char, int>& possibleWaypoints)
{
	for (char c : _originalProgram)
	{
		possibleWaypoints[c]++;
	}
}

const std::string& ProgramRearranger::getNewProgram()
{
	std::map<char, int> possibleWaypoints;

	getPossibleWaypoints(possibleWaypoints);
	std::string possibleTravel;
	TravelCalculator tCalc;
	for (size_t i = 0; i < _originalProgram.size(); i++)
	{
		int greatestDistance = 0;
		char nextWaypoint;
		for (auto& p : possibleWaypoints)
		{
			if (p.second == 0)
				continue;
			if (_newProgram.empty())
				possibleTravel.erase();
			else
				possibleTravel = _newProgram.back();
			possibleTravel += p.first;
			tCalc.setProgram(possibleTravel);
			int distance= tCalc.getDistance();
			if (distance > greatestDistance)
			{
				greatestDistance = distance;
				nextWaypoint = p.first;
			}
		}
		_newProgram += nextWaypoint;
		possibleWaypoints[nextWaypoint]--;
	}
	return (_newProgram);
}