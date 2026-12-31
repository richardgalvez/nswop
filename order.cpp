#include <atomic>
#include <iostream>
#include <thread>

std::atomic_int anum{0};

void increase_atomic() {
    anum++;
}

int main() {
    std::cout << "Welcome to nswop!" << "\n";

    std::thread t1 (increase_atomic);
    std::thread t2 (increase_atomic);

    t1.join();
    t2.join();

    std::cout << "Threads joined, the atomic number now equals " << anum << ".\n";

    return 0;
}

