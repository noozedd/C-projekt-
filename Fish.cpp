#include "Fish.h"



Fish::Fish(std::string name, double weight, int points) : WaterItem(name, weight), points(points){}

void Fish::onCatch(Player& player){}

int Fish::getPoints() {
	return this->points;
}



