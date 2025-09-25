// University of La Laguna
// Superior school of engineer and technology
// Grade in informatic engineer
// Subject: Computability and Algorithms
// Grade: 2º
// Practice 2: Languages and strings
// Author: Leandro Delli Santi
// Mail: alu0101584003@ull.edu.es
// Date: 21/09/2025
// References: https://www.gnu.org/
// Review History
// 21/09/2025 - Creation (First version) of the code
// 22/09/2025 - Ending (last version) of the code

#ifndef CHECK_PARAMETERS_H_
#define CHECK_PARAMETERS_H_

#include <string>

const std::string kHelpMessage =
  "./pr2 [--help] <input_file> <output_file> <opcode>:\n"
  "  - input_file: The file where the strings are taken from, the order is 'string alphabet'\n"
  "  - output_file: The file where the strings which have been changed through operations\n"
  "  - opcode:\n"
  "    + 1: Writes the alphabet associated with each of the input strings into the output file\n"
  "    + 2: Writes the length of each input string into the output file\n"
  "    + 3: Writes the inverse of each input string to the output file\n"
  "    + 4: Writes into the output file the set of strings that are prefixes of the corresponding input string\n"
  "    + 5: Writes into the output file the set of strings that are suffixes of each corresponding input string\n";

void CheckParameters(const int, const char**);

#endif


