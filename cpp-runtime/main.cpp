#include <iostream>
#include "runtime.h"

int main() {
    RuntimeEngine engine;

    std::string input;
    std::cout << "Enter prompt: ";
    std::getline(std::cin, input);

    std::string output = engine.run_inference(input);

    std::cout << output << std::endl;

    return 0;
}
