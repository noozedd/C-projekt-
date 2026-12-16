#pragma once
#include <string>
#include <vector>
#include <memory>



class Player {




private:
	std::string name;
	int score;
	FishingRod* rod;
	std::vector<std::unique_ptr<WaterItem>> inventory;
	



public:

	Player(std::string name, int score, FishingRod* rod, std::vector<std::unique_ptr<WaterItem >> inventory);

	void addCatch(std::unique_ptr<WaterItem> item);
	void sortCatchByWeight();
	void addScore(int amount);



};