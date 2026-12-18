#pragma once
#include <string>
#include "Player.h"
#include "WaterItem.h" 

class WaterItem;
class Player; 

class Fish{


private:

	int points; 


public: 

	Fish(std::string name, double weight, int points);
	virtual void onCatch(Player& player) override; 

	int getPoints();
};