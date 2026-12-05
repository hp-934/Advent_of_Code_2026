#include "ThreeMostCommonID.hpp"
#include <fstream>
#include <unordered_map>
#include <map>

ThreeMostCommonID::ThreeMostCommonID(std::string listFileName): _listFileName(listFileName)
{

}

void ThreeMostCommonID::setListFileName(std::string listFileName)
{
	_listFileName = listFileName;
}

void printStringVector(const std::vector<std::string>& v)
{
	if (v.empty())
		std::cout << "Empty Vector\n";
	for (const auto& str : v)
	{
		std::cout << str << std::endl;
	}
}

void ThreeMostCommonID::printIDList()
{
	printStringVector(_idList);
}
void ThreeMostCommonID::printThreeMostCommonID()
{
	printStringVector(_threeMostCommonID);
}
bool ThreeMostCommonID::readIDListFromFile()
{
	std::ifstream file(_listFileName);
	if (!file.is_open())
	 {
        std::cerr << "Error: Could not open file" << std::endl;
        return (false);
    }
	std::string line;
	while(getline(file, line))
	{
		_idList.push_back(line);
	}
	file.close();
	return (true);
}

void ThreeMostCommonID::sortIdCount()
{
	std::unordered_map<std::string, int> idCount;
	for (const auto& str : _idList)
	{
		idCount[str]++;
	}
	for (const auto& u : idCount)
	{
		_sortedIdCount.insert({u.second, u.first});
	}
}

void ThreeMostCommonID::findThreeMostCommonID()
{
	auto it = _sortedIdCount.rbegin();
	for (int i = 0; i < 3 && it != _sortedIdCount.rend();  i++)
	{
		_threeMostCommonID.push_back(it->second);
		it++;
	}
}
void ThreeMostCommonID::printMutilpleOfMostCommonID()
{
	long result = 1;
	for (const auto& str : _threeMostCommonID)
	{
		result*= std::stoi(str);
	}
	std::cout << result << std::endl;

}

void ThreeMostCommonID::findThreeLeastCommonID()
{
	auto it = _sortedIdCount.begin();
	for (int i = 0; i < 3 && it != _sortedIdCount.end();  i++)
	{
		_threeLeastCommonID.push_back(it->second);
		it++;
	}
}
void ThreeMostCommonID::printThreeLeastCommonID()
{
	printStringVector(_threeLeastCommonID);
}
void ThreeMostCommonID::printMutilpleOfLeastCommonID()
{
	long result = 1;
	for (const auto& str : _threeLeastCommonID)
	{
		result*= std::stoi(str);
	}
	std::cout << result << std::endl;
}

int ThreeMostCommonID::solvePuzzle()
{
	if (!readIDListFromFile())
		return (EXIT_FAILURE);
	sortIdCount();
	findThreeMostCommonID();
	findThreeLeastCommonID();
	return (EXIT_SUCCESS);
}

void ThreeMostCommonID::printSolution()
{
	std::cout << _listFileName << std::endl;
	std::cout << "Three Most Common" << std::endl;
	printThreeMostCommonID();
	std::cout << "Multiple of the Three Most Common" << std::endl;
	printMutilpleOfMostCommonID();
	std::cout << "Three Least Common" << std::endl;
	printThreeLeastCommonID();
	std::cout << "Multiple of the Three Least Common" << std::endl;
	printMutilpleOfLeastCommonID();
}