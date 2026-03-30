#include "grass.h"
#include "Plant.cpp"
#include <iostream>

class grass : public plant
{
public:
	grass(double max_height, int max_amount) : plant(5, 0, "Трава") {
		max_height_ = max_height;
		max_amount_ = max_amount;
	}
	grass(double max_height, int max_amount, double height, int amount, std::string name) : plant(height, amount, name) {
		max_height_ = max_height;
		max_amount_ = max_amount;
	}

private:
	int max_amount_ = 15;
	double max_height_ = 200;

};
