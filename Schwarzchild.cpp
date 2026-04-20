#include <iostream>
using namespace std;


int main() {

    const float c2 = 8.9875518;
    float M;
    float G = 0.000000000667408;
    std::cout << "Mass? ";
    std::cin >> M;
    std::cout << '\n';
    
    float radius = 2 * G * M / c2;
    std::cout << radius;



}

// r = 2 * G * M / C2