#include "OvernightPackage.hpp"
#include <iomanip>
#include <iostream>

OvernightPackage::OvernightPackage(const std::string& name, const std::string& address, const std::string& city, const std::string& state, int ZIP, double w, double cost, double fee)
    : Package(name, address, city, state, ZIP, w, cost) {
        setOvernightFeePerOunce(fee);
    }

void OvernightPackage::setOvernightFeePerOunce(double fee) {
    if (fee > 0) {
        overnightFeePerOunce = fee;
    } else {
        std::cout << "Invalid overnight fee. Fee must be positive. Setting to 0." << std::endl;
        overnightFeePerOunce = 0;
    }
}

double OvernightPackage::getOvernightFeePerOunce() const {
    return overnightFeePerOunce;
}

double OvernightPackage::calculateCost() const {
    return getWeight() * (getCostPerOunce() + overnightFeePerOunce);
}

void OvernightPackage::printPackageInfo() const {
    std::cout << "------------------------------------" << std::endl;
    std::cout << "Overnight Package id " << id << ":" << std::endl << std::endl;
    std::cout << name << std::endl;
    std::cout << address << std::endl;
    std::cout << city << ", " << state << " " << ZIP << std::endl << std::endl;
    std::cout << "Cost: $" << std::fixed << std::setprecision(2) << calculateCost() << std::endl;
    std::cout << "------------------------------------" << std::endl;
}