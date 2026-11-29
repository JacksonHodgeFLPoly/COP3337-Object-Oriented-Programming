#ifndef OVERNIGHTPACKAGE_HPP
#define OVERNIGHTPACKAGE_HPP

#include "Package.hpp"

class OvernightPackage : public Package {
private:
    double overnightFeePerOunce;
public:
    OvernightPackage(const std::string& name, const std::string&address, const std::string& city, const std::string& state, int ZIP, double w, double cost, double fee);

    void setOvernightFeePerOunce(double fee);
    double getOvernightFeePerOunce() const;

    double calculateCost() const override;
    void printPackageInfo() const override;
};

#endif