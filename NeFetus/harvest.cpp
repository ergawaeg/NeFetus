#include "harvest.h"
#include <iostream>
class harvest
{
public:
	harvest(double weight, std::string color, std::string name)
		:weight_(weight),
		color_(color),
		name_(name)
	{}

	double get_Weight()const {
		return weight_;
	}
	void set_Weight(double set_Weight) {
		weight_ = set_Weight;
	}

	std::string get_Color()const {
		return color_;
	}
	void set_Weight(std::string set_color) {
		color_ = set_color;
	}

	std::string get_name()const {
		return color_;
	}
	void set_name(std::string set_name) {
		name_ = set_name;
	}
private:
	double weight_;
	std::string color_;
	std::string name_;
};