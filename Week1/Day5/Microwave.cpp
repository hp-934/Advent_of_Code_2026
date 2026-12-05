#include "Microwave.hpp"
#include <sstream>
#include <iostream>
#include <map>
#include <deque>

void Microwave::printButtons()
{
	for (auto b : _buttons)
		std::cout << b << std::endl;
}

Microwave::Microwave(std::string buttons)
{
	std::string singleButton;
	std::stringstream input(buttons);
	size_t end;
	while (input >> singleButton)
	{
		end = singleButton.find(']') - 1;
		_buttons.push_back(singleButton.substr(1, end));
	}
}
void printMap(std::map<std::string, std::string> map)
{
	for (const auto& m: map)
	{
		std::cout << m.first <<": "<< m.second << std::endl;
	}
}

void Microwave::solvePuzzle()
{

	std::map<std::string, std::string> outputs;
	outputs["0"] = "";
	for (int i = 0; i < 3 ; i++)
	{
		std::map<std::string, std::string> tmp = outputs;
		for (const auto& t : tmp)
		{
			for (const auto& b : _buttons)
			{
				unsigned int num = std::stoi(t.first);
				if (b.size() == 1)
				{
					num = (num * 10) + stoi(b);
				}
				else if (b.at(0) == '*')
					num *= std::stoi(b.substr(1));
				else if (b.at(0) == '/')
					num /= std::stoi(b.substr(1));
				else if (b.size() == 4 && b.at(1) == '-')
				{
					std::string cpy = t.first;
					for (char& c : cpy)
					{
						if (c == b.at(0))
							c = b.at(3);
					}
					num = std::stoi(cpy);
				}
				else if (b == "oct")
				{
					num = std::stoi(t.first);
					std::deque<int> octal;
					while (num > 8)
					{
						octal.push_front(num % 8);
						num /= 8;
					}
					octal.push_front(num);
					num = 0;
					for (auto i : octal)
					{
						num = num * 10 + i;
					}
				}
				else if (b == "bksp")
				{
					std::string tmp = t.first.substr(0, t.first.size() - 1);
					if (tmp.empty())
						num = 0;
					else
						num = std::stoi(tmp);
				}
				std::stringstream input;
				input << t.second << " " << b;
				outputs[std::to_string(num)] = input.str();
			}
		}
	}
	printMap(outputs);
	int result = 0;
	for (const auto& o : outputs)
	{
		result += std::stoi(o.first);
	}

	std::cout << result << std::endl;
}

void Microwave::solvePuzzle2()
{

	std::map<std::string, std::string> outputs;
	outputs["0"] = "";
	for (int i = 0; i < 50; i++)
	{
		std::map<std::string, std::string> tmp = outputs;
		for (const auto& t : tmp)
		{
			for (const auto& b : _buttons)
			{
				unsigned int num = std::stoi(t.first);
				if (b.size() == 1)
				{
					num = (num * 10) + stoi(b);
				}
				else if (b.at(0) == '*')
				{
					num *= std::stoi(b.substr(1));
				}
				else if (b.at(0) == '/' && num != 0)
					num /= std::stoi(b.substr(1));
				else if (b.size() == 4 && b.at(1) == '-')
				{
					std::string cpy = t.first;
					for (char& c : cpy)
					{
						if (c == b.at(0))
							c = b.at(3);
					}
					num = std::stoi(cpy);
				}
				else if (b == "oct")
				{
					num = std::stoi(t.first);
					int octal = 0;
					int multiplier = 1;
					while (num > 0)
					{
						octal = octal + multiplier * (num % 8);
						num /= 8;
						multiplier *= 10;
					}
					num = octal;
					//std::deque<int> octal;
					//while (num >= 8)
					//{
					//	octal.push_front(num % 8);
					//	num /= 8;
					//}
					//octal.push_front(num);
					//num = 0;
					//for (auto i : octal)
					//{
					//	num = num * 10 + i;
					//}
				}
				else if (b == "bksp")
				{
					std::string tmp = t.first.substr(0, t.first.size() - 1);
					if (tmp.empty())
						num = 0;
					else
						num = std::stoi(tmp);
				}
				std::stringstream input;
				input << t.second << " " << b;
				std::string n = std::to_string(num);
				if (outputs.find(n) == outputs.end() && n.size() <= 4)
					outputs[n] = input.str();
			}
		}
		if (tmp == outputs)
				break;
	}
	printMap(outputs);
	unsigned int result = 0;
	for (const auto& o : outputs)
	{
		result += std::stoi(o.first);
	}

	std::cout << result << std::endl;
}