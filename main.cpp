#include <iostream>
#include <atomic>

#include "Automobile.h"

std::atomic<bool> continueRunProgram = true;

int main() {
    Automobile a();
    return 0;
}