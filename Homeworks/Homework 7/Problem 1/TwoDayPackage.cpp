#include "TwoDayPackage.hpp"
#include <iomanip>

TwoDayPackage::TwoDayPackage(const std::string& name, const std::string& address, const std::string& city, const std::string& state, int ZIP, double w, double cost, double fee)
    : Package(name, address, city, state, ZIP, w, cost) {
    setFlatFee(fee);
}

void TwoDayPackage::setFlatFee(double fee) {
    if (fee > 0) {
        flatFee = fee;
    } else {
        std::cout << "Invalid flat fee. Flat fee must be positive. Setting to 0." << std::endl;
        flatFee = 0;
    }
}

double TwoDayPackage::getFlatFee() const {
    return flatFee;
}

double TwoDayPackage::calculateCost() const {
    return Package::calculateCost() + flatFee;
}

void TwoDayPackage::printPackageInfo() const {
    std::cout << "------------------------------------" << std::endl;
    std::cout << "Two Day Package id " << id << ":" << std::endl << std::endl;
    std::cout << name << std::endl;
    std::cout << address << std::endl;
    std::cout << city << ", " << state << " " << ZIP << std::endl << std::endl;
    std::cout << "Cost: $" << std::fixed << std::setprecision(2) << calculateCost() << std::endl;
    std::cout << "------------------------------------" << std::endl;
}