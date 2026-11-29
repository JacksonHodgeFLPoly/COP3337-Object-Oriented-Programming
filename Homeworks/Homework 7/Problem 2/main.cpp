#include "Triangle.hpp"

int main(void) {
    Triangle t1(4.0, 4.0, 4.0, "Red", false);
    Triangle t2(5.0, 5.0, 2.0, "Green", true);
    Triangle t3(5.5, 5.5, 1.0, "Blue", true);
    std::cout << std::fixed << std::setprecision(5);
    t1.display();
    std::cout << "----------------------------------------" << std::endl;
    t2.display();
    std::cout << "----------------------------------------" << std::endl;
    t3.display();
    std::cout << "----------------------------------------" << std::endl;

    // < operator
    std::cout << "(t2 < t1)  - " << ((t2 < t1)  ? "true\n" : "false\n");
    std::cout << "(t1 < t3)  - " << ((t1 < t3)  ? "true\n" : "false\n");
    std::cout << "(t2 < t3)  - " << ((t2 < t3)  ? "true\n" : "false\n");
    std::cout << "(t3 < t1)  - " << ((t3 < t1)  ? "true\n" : "false\n");
    std::cout << "(t3 < t2)  - " << ((t3 < t2)  ? "true\n" : "false\n");

    // >= operator
    std::cout << "(t1 >= t2) - " << ((t1 >= t2) ? "true\n" : "false\n");
    std::cout << "(t2 >= t1) - " << ((t2 >= t1) ? "true\n" : "false\n");
    std::cout << "(t1 >= t3) - " << ((t1 >= t3) ? "true\n" : "false\n");
    std::cout << "(t2 >= t3) - " << ((t2 >= t3) ? "true\n" : "false\n");
    std::cout << "(t3 >= t1) - " << ((t3 >= t1) ? "true\n" : "false\n");

    // != operator
    std::cout << "(t1 != t2) - " << ((t1 != t2) ? "true\n" : "false\n");
    std::cout << "(t2 != t1) - " << ((t2 != t1) ? "true\n" : "false\n");
    std::cout << "(t1 != t3) - " << ((t1 != t3) ? "true\n" : "false\n");
    std::cout << "(t2 != t3) - " << ((t2 != t3) ? "true\n" : "false\n");
    std::cout << "(t3 != t2) - " << ((t3 != t2) ? "true\n" : "false\n");
    std::cout << "(t1 != t1) - " << ((t1 != t1) ? "true\n" : "false\n"); 
    std::cout << "(t2 != t2) - " << ((t2 != t2) ? "true\n" : "false\n"); 
    std::cout << "(t3 != t3) - " << ((t3 != t3) ? "true\n" : "false\n");
    
    return 0;
}
