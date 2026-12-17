#include <iostream>

struct A {
    A(int x) { std::cout << "A:" << x << " "; }
};

struct B : virtual A {
    B() : A(1) { std::cout << "B "; }
};

struct C : virtual A {
    C() : A(2) { std::cout << "C "; }
};

struct D : B, C {
    D() : B(), C() { std::cout << "D "; }
};

int main() {
    D d;
    return 0;
}