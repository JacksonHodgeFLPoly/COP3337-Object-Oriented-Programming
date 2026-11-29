#include <iostream>

class LivingThing {
public:
    virtual void printInfo() const = 0;

};

class LivingThingTreePrinter {
public:
    static void print(const LivingThing& lt) {
        lt.printInfo();
    }
};

// ANIMALS
class Animal : public LivingThing {
public:
    void printInfo() const {
        std::cout << "Animal\n";
    }
};

    // FISH
class Fish : public Animal  {
public:
    void printInfo() const {
        Animal::printInfo();
        std::cout << "|\n" << "Fish\n";
    }
};

class Sardine : public Fish {
public:
    void printInfo() const {
        Fish::printInfo();
        std::cout << "|\n" << "Sardine\n";
    }
};

class Bass : public Fish {
public:
    void printInfo() const {
        Fish::printInfo();
        std::cout << "|\n" << "Bass\n";
    }
};

    // MAMMALS
class Mammal : public Animal {
public:
    void printInfo() const {
        Animal::printInfo();
        std::cout << "|\n" << "Mammal\n";
    }
};

class Cat : public Mammal {
public:
    void printInfo() const {
        Mammal::printInfo();
        std::cout << "|\n" << "Cat\n";
    }
};

class Tiger : public Cat {
public:
    void printInfo() const {
        Cat::printInfo();
        std::cout << "|\n" << "Tiger\n";
    }
};

// PLANT
class Plant : public LivingThing {
public:
    void printInfo() const {
        std::cout << "Plant\n";
    }
};

class Flower : public Plant {
public:
    void printInfo() const {
        Plant::printInfo();
        std::cout << "|\n" << "Flower\n";
    }
};