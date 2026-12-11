#include <iostream>
#include <stdexcept>
#include <fstream> // Working with files
#include <string>

const std::string FILE_NAME("history.txt");


double calculate(double a, double b, char op);
void saveCalculations(double a, double b, char op, double result);
void processExpression();
void printMenuOptions();
int getMenuOption();
void printHistory();

int main() {
    {
        while (true) {
            try {
                int input = getMenuOption();
                if (input == 1) {
                    processExpression();
                }
                else if (input == 2) {
                    printHistory();
                }
                else if (input == 0) {
                    std::cout << "Exiting the calculator!!!\n";
                    break;
                }
            }
            catch (const std::exception& ex) {
                std::cout << ex.what() << std::endl;
                if (std::cin.fail()) {
                    std::cin.clear(); // Removes the fail flag
                    std::cin.ignore(1000, '\n'); // Clears the input stream
                }
            }        
        }
    }
    

    return 0;
}

// TODO 1: Complete this function
// Throw appropriate built-in exceptions
// Division by zero → std::overflow_error
// Invalid operator (not +, -, *, /) -> std::invalid_argument
double calculate(double a, double b, char op) {
    if (op == '+') {
        return a + b;
    }
    else if (op == '-') {
        return a - b;
    }
    else if (op == '*') {
        return a * b;
    }
    else if (op == '/' && b == 0) {
        throw std::overflow_error("Division by zero");
    }
    else if (op == '/') {
        return a / b;
    }
    else {
        throw std::invalid_argument("Incorrect operator");
    }


    return 0.0; // placeholder
}


void saveCalculations(double a, double b, char op, double result) {
    std::ofstream out; // output file stream object

    out.open(FILE_NAME, std::ios::app); // Open file in append mode

    // Check if the file was opened
    if (out.fail()) {
        throw std::runtime_error("Unable to open the file");
    }

    // Writing into a file
    out << a << " " << op << " " << b << " = " << result << std::endl;

    out.close();
}

void processExpression() {
double num1, num2;
    char op;
    int input;

    try {
        std::cout << "Enter an expression (ex. 12 / 7): ";
        std::cin >> num1;

        if (std::cin.fail()) {  // fail() returns true if the input stream is in a failed state.
            throw std::invalid_argument("First input is not a number");
        }
        
        std::cin >> op;

        if (std::cin.fail()) {
            throw std::invalid_argument("Operator input failed");
        }

        std::cin >> num2;

        if (std::cin.fail()) {
            throw std::invalid_argument("Second input is not a number");
        }
        
    
        double result = calculate(num1, num2, op);
        std::cout << "Result: " << result << std::endl;

        // Save into a file
        saveCalculations(num1, num2, op, result);

    }
    catch (const std::exception& ex) {
        std::cout << ex.what() << std::endl;
        if (std::cin.fail()) {
            std::cin.clear(); // Removes the fail flag
            std::cin.ignore(1000, '\n'); // Clears the input stream
        }
    }
}

void printMenuOptions() {
    std::cout << "\n=======Calculator=======\n";
    std::cout << "1. Enter new expression\n";
    std::cout << "2. Print calculation history\n";
    std::cout << "3. Clear calculation history\n";
    std::cout << "4. Print last calculation\n";
    std::cout << "0. Exit\n";
}

int getMenuOption() {
    int input;

    while (true) {
        printMenuOptions();
        std::cout << "\nEnter your choice: ";
        std::cin >> input;

        if (std::cin.fail()) {
            throw std::invalid_argument("Invalid menu option");
        }

        if (input >= 0 && input <= 2) {
            return input;
        }

        std::cout << "Invalid input. Try again!\n";
    }
}

void printHistory() {
    std::ifstream in;

    in.open(FILE_NAME);

    if (in.fail()) {
        throw std::runtime_error("Unable to open the file");
    }

    // Read the file line by line
    std::string line;
    while(std::getline(in, line)) {
        std::cout << line << std::endl;
    }

    in.close();
}