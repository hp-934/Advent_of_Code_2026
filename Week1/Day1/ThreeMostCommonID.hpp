#pragma once

#include <iostream>
#include <vector>
#include <map>

class ThreeMostCommonID
{
	private:
	std::string _listFileName;
	std::vector<std::string> _idList;
	std::multimap<int, std::string> _sortedIdCount;
	std::vector<std::string> _threeMostCommonID;
	std::vector<std::string> _threeLeastCommonID;

	bool readIDListFromFile();
	void sortIdCount();
	void findThreeMostCommonID();
	void findThreeLeastCommonID();


	public:
	ThreeMostCommonID(std::string listFileName);
	void setListFileName(std::string listFileName);

	int solvePuzzle();

	void printIDList();
	void printThreeMostCommonID();
	void printMutilpleOfMostCommonID();
	void printThreeLeastCommonID();
	void printMutilpleOfLeastCommonID();
	void printSolution();
};