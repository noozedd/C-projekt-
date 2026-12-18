#pragma once
#include <string>


class Player;

class WaterItem {



public:

	WaterItem(std::string name, double weight);
	virtual ~WaterItem();


	std::string getName() const;
	double getWeight() const;
	virtual void onCatch(Player& player) = 0;

protected:
	std::string name;
	double weight;

};