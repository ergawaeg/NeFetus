#include "bush.h"
#include "Plant.cpp"
#include <iostream>

class bush : public plant
{
public:
	bush(double max_height, int max_amount) : plant(5, 0, "Куста") {
		max_height_ = max_height;
		max_amount_ = max_amount;
	}
	bush(double max_height, int max_amount, double height, int amount, std::string name) : plant(height, amount, name) {
		max_height_ = max_height;
		max_amount_ = max_amount;
	}
private:
	int max_amount_ = 5;
	double max_height_ = 25;

};
