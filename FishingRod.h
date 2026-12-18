#pragma once
#include <string>



class FishingRod {

public:

	FishingRod(std::string model, double maxWeightCapacity);

	bool canCatch(double weight) const;
	void upgrade();

private:
	std::string model;
	double maxWeight;


};