#include "Player.h"
#include <string>
#include <vector>
#include <memory>
#include <algorithm>
#include <utility>


class WaterItem;
class FishingRod;



Player::Player(std::string name, int score, FishingRod* rod, std::vector<std::unique_ptr<WaterItem>> inventory)
{
	this->name = name;
	this->score = score;
	this->rod = rod;
	this->inventory = std::move(inventory);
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
}

void Player::addScore(int amount)
{
}
