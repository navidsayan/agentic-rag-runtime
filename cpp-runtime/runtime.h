#pragma once
#include <string>

class RuntimeEngine{
public:
	std::string run_inference(const std::string& input);
};
