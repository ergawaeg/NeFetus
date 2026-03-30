#include "Plant.h"
#include "harvest.cpp"
#include <iostream>

class plant
{
public:
	plant(double height, int amount_harvest, std::string name)
		:height_(height),
		amount_harvest_(amount_harvest),
		name_(name)
	{
	}

	double get_height()const {
		return height_;
	}
	void set_height(double set_Weight) {
		height_ = set_Weight;
	}

	int get_amount_harvest()const {
		return amount_harvest_;
	}
	void set_amount_harvest(int set_amount_harvest) {
		amount_harvest_ = set_amount_harvest;
	}

	std::string get_name()const {
		return name_;
	}
	void set_name(std::string set_name) {
		name_ = set_name;
	}
	bool can_take_amount(int amount)const {
		if (amount > amount_harvest_)
		{
			return false;
		}
		else
		{
			return true;
		}
	}
	virtual harvest * take_harvest(const harvest& obj, int amout) {
		if (can_take_amount(amout))
		{
			std::cout << "Вы взяли " << obj.get_name() << " в количестве. " << amout << std::endl;
			amount_harvest_ -= amout;
			return new harvest(5, "std::string color", "std::string name"); // Будет нужно сделать по другому
		}
		else
		{
			std::cout << "Столько плодов нет.";
			return nullptr;
		}
	}
private:
	double height_;
	int amount_harvest_;
	std::string name_;
};