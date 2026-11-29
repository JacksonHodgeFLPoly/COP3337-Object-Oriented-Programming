#ifndef PACKAGE_HPP
#define PACKAGE_HPP

#include <string>
#include <iostream>

class Package {
protected:
    std::string name;
    std::string address;
    std::string city;
    std::string state;
    int ZIP;
    double weight;
    double costPerOunce;

    static int idCounter;

public:
    int id;

    Package(const std::string& name, const std::string& address, const std::string& city, 
            const std::string& state, int ZIP, double weight, double cost);

    virtual ~Package() {}

    void setWeight(double w);
    void setCostPerOunce(double cost);

    double getWeight() const;
    double getCostPerOunce() const;

    virtual double calculateCost() const;
    virtual void printPackageInfo() const;
};

#endif