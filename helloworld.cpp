#include <iostream>
#include <chrono>
#include <thread>

int main() {
    std::cout << "Hello, World!" << std::endl;
    std::this_thread::sleep_for(std::chrono::milliseconds(3000));
    return 0;
}