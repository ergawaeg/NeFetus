#include "Barberry.h"
#include "bush.cpp"
#include <iostream>

class Barberry : public bush
{
public:
	Barberry(std::string Type = "барбарис", double max_height, int max_amount, double height, int amount, std::string name) 
		: bush(max_height, max_amount, height, amount, name) {
		Type_ = Type;
	}

private:
	std::string Type_ = "барбарис";
};
