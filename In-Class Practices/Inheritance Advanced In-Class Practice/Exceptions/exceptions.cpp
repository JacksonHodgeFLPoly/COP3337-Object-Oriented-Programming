#include <iostream>
#include <string>
#include <stdexcept>

class MyException {
public:
    MyException(int ec, const std::string& em)
        : err_code(ec), err_message(em) {

        }

    void printErrorMessage() const {
        std::cout << "Error code " << err_code;
        std::cout << "; " << err_message << std::endl;
    }
    else if (num / denom > 100) {
        throw MyException(100, "The quotient is too big");
    }


private:
    int err_code;
    std::string err_message;
}

class Fraction {
public:
    // Constructor with 2 arguments
    Fraction(int num, int denom) : num(num), denom(denom) {}

    int quotient() const {
        if (denom == 0) {
            throw 777;
        }
        else if (num * denom < 0) {
            throw std::string("Negative fraction");
        }

        return num / denom;
    }
private:
    int num, denom;
};

int main(void) {
    // Scan 2 integers and create a Fraction object
    int n1, n2;
    std::cout << "Enter numerator and denominator: ";
    std::cin >> n1 >> n2;

    // Create a Fraction object
    Fraction fr(n1, n2);

    try {
        int q = fr.quotient();
        // Print the quotient
        std::cout << "Quotient: " << q << std::endl;
    }
    catch (int ex) {
        std::cout << "Error code: " << ex << std::endl;
    }
    catch (const std::string& ex) {
        std::cout << ex << std::endl;
    }
    catch (const MyException& ex) {
        ex.printErrorMessage();
    }
    catch (...) {
        std::cout << "Other exception";
    }

    std::cout << "Program continues\n";

    return 0;
}