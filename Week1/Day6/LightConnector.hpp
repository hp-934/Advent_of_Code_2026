#pragma once

#include <map>
#include <set>
#include <string>
#include <vector>

using PairStringSet =std::pair<std::string, std::set<std::string>>;
using LightMap = std::map<std::string, std::set<std::string>>;

class LightConnector
{
	private:
	LightMap _lights;
	std::vector<std::string> _manual;

	public:
	LightConnector (std::string fileName);
	void getSolution();
};