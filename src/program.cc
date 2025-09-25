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

#include "alphabet.h"
#include "check_parameters.h"
#include "string.h"
#include <cassert>
#include <fstream>
#include <iostream>
#include <string>
#include "language.h"

std::ifstream OpenReadFile(const char* name){
  std::ifstream stream{name};
  if (!stream.is_open()) {
    std::cerr << "Error opening the file\n";
    std::exit(1);
  }
  return stream;
}

std::ofstream OpenWriteFile(const char* name){
  std::ofstream stream{name};
  if (!stream.is_open()) {
    std::cerr << "Error opening the file\n";
    std::exit(1);
  }
  return stream;
}

int main(const int argc, const char** argv) {
  CheckParameters(argc, argv);
  int opcode{std::stoi(argv[3])};
  std::ifstream input_stream{OpenReadFile(argv[1])};
  std::ofstream output_stream{OpenWriteFile(argv[2])};
  String string;
  Alphabet alphabet;
  while (input_stream >> string >> alphabet) {
    assert(alphabet.size() != 0);
    if (alphabet.CanDerivate(string.GetAlphabet())) {
      switch (opcode) {
        case 1:
        output_stream << alphabet << std::endl;
        break;
        case 2:
        output_stream << string.Length() << std::endl;
        break;
        case 3:
        output_stream << string.Reverse() << std::endl;
        break;
        case 4:
        output_stream << string.Prefix() << std::endl;
        break;
        case 5:
          output_stream << string.Suffix() << std::endl;
        break;
        default:
          std::cerr << "Error, not existent opcode\n";
          std::exit(1);
      }
    } else {
      output_stream << "Error, the string does not match the alphabet" << std::endl;
    }
  }
  input_stream.close();
  output_stream.close();
  return 0;
}