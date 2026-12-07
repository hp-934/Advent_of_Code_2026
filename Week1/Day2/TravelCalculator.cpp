#include "TravelCalculator.hpp"

TravelCalculator::TravelCalculator() : _program("")
{

}

TravelCalculator::~TravelCalculator()
{

}

TravelCalculator::TravelCalculator(std::string program) : _program(program)
{

}
unsigned int TravelCalculator::getDistance()
{
	unsigned int distance = 0;
	auto it = _waypoints.begin();
	for (char p : _program)
	{
		if (_waypoints.find(p) == std::string::npos)
			throw("ERROR NOT FOUND");
		if (*it == p)
		{
			distance += 6;
			continue;
		}
		while (*it != p)
		{
			it++;
			distance++;
			if (it == _waypoints.end())
				it = _waypoints.begin();
		}
	}
	return (distance);
}

void TravelCalculator::setProgram(const std::string& program)
{
	_program = program;
}