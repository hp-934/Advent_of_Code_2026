#include "LightConnector.hpp"

#include <fstream>
#include <iostream>

LightConnector::LightConnector(std::string fileName)
{
	std::ifstream file(fileName);
	std::string line;

	std::cout << "PUZZLE INPUT\n";
	while(getline(file, line))
	{
		_manual.push_back(line);
		//std::cout << line << std::endl;
	}
}

LightMap getConnections(const std::string& line)
{
	LightMap result;

	size_t pos = line.find('-');
	std::string first = line.substr(0, pos);
	std::string rest = line.substr(pos + 1);

	std::set<std::string> connections;
	std::string light;
	for (const char r : rest)
	{
		if (r == ',')
		{
			connections.insert(light);
			light.erase();
		}
		else
			light.push_back(r);
	}
	connections.insert(light);
	//for (const auto& c: connections)
	//{
	//	std::cout << c << std::endl;
	//}
	result[first] = connections;
	std::set<std::string> reverseConnection{first};
	for (const std::string& c : connections)
	{
		result[c] = reverseConnection;
	}

	//for (const auto& r : result)
	//{
	//	for (const auto& s : r.second)
	//	{
	//		std::cout << r.first << "-";
	//		std::cout << s << std::endl;
	//	}
	//}
	return (result);
}

void LightConnector::getSolution()
{
	for (const auto& m: _manual)
	{
		//std::cout << "Line: " << m << std::endl;
		LightMap pairs = getConnections(m);
		for (const auto& p: pairs)
		{
			if (_lights.find(p.first) == _lights.end())
			{
				_lights[p.first] = p.second;
			}
			else
			{
				std::set<std::string> newSet = p.second;
				for (const auto& s : _lights[p.first])
				{
					newSet.insert(s);
				}
				_lights[p.first] = newSet;
			}
		}
	}
	for (const auto& l : _lights)
	{
		std::cout << l.first << ": ";
		int count = 0;
		for (const auto& s : l.second)
		{
			std::cout << s << " ";
			count++;
		}
		std::cout << std::endl;
	}
}