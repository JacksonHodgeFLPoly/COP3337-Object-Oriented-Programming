#include "Package.hpp"
#include <iomanip>

int Package::idCounter = 1;
Package::Package(const std::string& name, const std::string& address, const std::string& city, const std::string& state, int ZIP, double weight, double cost)
    : name(name), address(address), city(city), state(state), ZIP(ZIP) {
        id = idCounter++;
        setWeight(weight);
        setCostPerOunce(cost);
    }

void Package::setWeight(double w) {
    if (w > 0) {
        weight = w;
    } else {
        std::cout << "Invalid weight. Weight must be positive. Setting to 0." << std::endl;
        weight = 0;
    }
}

void Package::setCostPerOunce(double cost) {
    if (cost > 0) {
        costPerOunce = cost;
    } else {
        std::cout << "Invalid cost per ounce. Cost must be positive. Setting to 0." << std::endl;
        costPerOunce = 0;
    }
}

double Package::getWeight() const {
    return weight;
}

double Package::getCostPerOunce() const {
    return costPerOunce;
}

double Package::calculateCost() const {
    return weight * costPerOunce;
}

void Package::printPackageInfo() const {
    std::cout << "------------------------------------" << std::endl;
    std::cout << "Package id " << id << ":" << std::endl << std::endl;
    std::cout << name << std::endl;
    std::cout << address << std::endl;
    std::cout << city << ", " << state << " " << ZIP << std::endl << std::endl;
    std::cout << "Cost: $" << std::fixed << std::setprecision(2) << calculateCost() << std::endl;
    std::cout << "------------------------------------" << std::endl;
}