#include "runtime.h"
#include <algorithm>

std::string RuntimeEngine::run_inference(const std::string& input) {
    std::string output = input;

    // Simulate "model processing"
    std::transform(output.begin(), output.end(), output.begin(), ::toupper);

    return "LLM_RESPONSE: " + output;
}
