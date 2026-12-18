#include "Player.h"
#include <string>
#include <vector>
#include <memory>
#include <algorithm>
#include <utility>


class WaterItem;
class FishingRod;



Player::Player(std::string name) : name(name), score(0), rod("Wooden Rod", 15)
{

	
	
	
}

void Player::addCatch(std::unique_ptr<WaterItem> item)
{

	if (!item) {
		return; // check if the pointer is not empty
	}

	item->onCatch(*this); // create what catch it is fish/trash


	inventory.push_back(std::move(item));  //pushes the item into the inventory using std::move from utility library

}

void Player::sortCatchByWeight()
{
	int n = this->inventory.size();

	for (int i = 0; i < n - 1; i++)
	{
		for (int j = 0; j < n - 1; j++)
		{
			if (this->inventory[j]->getWeight() < this->inventory[j + 1]->getWeight()) {
				
				std::swap(this->inventory[j], this->inventory[j + 1]);
			}
		}
	}

}

void Player::addScore(int amount)
{
	this->score += amount;
}
