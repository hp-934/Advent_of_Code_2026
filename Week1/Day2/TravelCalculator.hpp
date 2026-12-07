
#pragma once

#include <string>


class TravelCalculator{

	private:
	std::string _waypoints = "roygbv";
	std::string _program;

	public:
	TravelCalculator();
	TravelCalculator(std::string program);
	~TravelCalculator();
	unsigned int getDistance();
	void setProgram(const std::string& program);
};