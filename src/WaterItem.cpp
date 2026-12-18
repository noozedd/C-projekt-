#include "WaterItem.h"

WaterItem::WaterItem(std::string name, double weight)
{
    this->name = name;
    this->weight = weight;

}

WaterItem::~WaterItem()
{
}

std::string WaterItem::getName() const
{
    return this->name;
}

double WaterItem::getWeight() const
{
    return this->weight;
}


