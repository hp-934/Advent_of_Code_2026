#pragma once

#include <string>
#include <vector>

class Microwave
{
	private:
	std::vector<std::string> _buttons;
	unsigned long _solution;

	public:
	Microwave(std::string buttons);
	void printButtons();
	void solvePuzzle(void);
	void solvePuzzle2(void);
};