#include <string>
#include <iostream>
#include "LightConnector.hpp"


int main(int argc, char** argv)
{
	if (argc != 2)
		return (1);
	LightConnector lights(argv[1]);
	lights.getSolution();
	return (0);
}