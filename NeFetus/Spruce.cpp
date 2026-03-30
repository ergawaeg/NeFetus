#include "Spruce.h"
#include "Tree.cpp"
#include <iostream>

class Spruce : public tree
{
public:
	Spruce(std::string Type = "Eль", double max_height, int max_amount, double height, int amount, std::string name) 
		: tree(max_height, max_amount, height, amount, name) {
		Type_ = Type;
	}

	harvest* take_harvest(const harvest& obj, int amout_)override {
		if (can_take_amount(amout_))
		{
			std::cout << "Вы взяли " << obj.get_name() << " в количестве. " << amout_ << std::endl;
			Spruce::set_amount_harvest(Spruce::get_amount_harvest() - amout_);
			return new harvest(5, "std::string color", "std::string name"); // Будет нужно сделать по другому
		}
		else
		{
			std::cout << "Столько плодов нет.";
			return nullptr;
		}
	}
private:
	std::string Type_ = "Eль";
};
