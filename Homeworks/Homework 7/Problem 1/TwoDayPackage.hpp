#ifndef TWODAYPACKAGE_HPP
#define TWODAYPACKAGE_HPP

#include "Package.hpp"

class TwoDayPackage : public Package {
private:
    double flatFee;
public:
    TwoDayPackage(const std::string& name, const std::string& address, const std::string& city, const std::string& state, int ZIP, double w, double cost, double fee);

    void setFlatFee(double fee);
    double getFlatFee() const;

    double calculateCost() const override;
    void printPackageInfo() const override;
};

#endif