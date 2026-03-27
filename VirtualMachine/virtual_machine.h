#pragma once

#include <vector>
#include <map>
#include <string>
#include "../CodeGenerator/code_generator.h"

class VirtualMachine {
public:
    double execute(const std::vector<Instruction>& instructions,
                   int32_t result_register,
                   const std::map<std::string, double>& variable_values);
};

#include "virtual_machine.cpp"
