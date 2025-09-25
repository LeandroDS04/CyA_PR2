// University of La Laguna
// Superior school of engineer and technology
// Grade in informatic engineer
// Subject: Computability and Algorithms
// Grade: 2º
// Practice 2: Languages and strings
// Author: Leandro Delli Santi
// Mail: alu0101584003@ull.edu.es
// Date: 21/09/2024
// References: https://www.gnu.org/
// Review History
// 21/09/2025 - Creation (First version) of the code
// 22/09/2025 - Ending (last version) of the code

#include "check_parameters.h"
#include <cstdlib>
#include <iostream>

/**
 * @brief Checks the validity of the program's command-line parameters.
 * 
 * This function ensures that the correct number of arguments is provided
 * when running the program. If the arguments are insufficient, it displays
 * an error message and terminates the program. If the `--help` argument is
 * passed, it displays the help message and exits.
 * 
 * @param argc The number of command-line arguments.
 * @param argv The array of command-line arguments.
 */
void CheckParameters(const int argc, const char** argv) {
  if (argc < 2) {
    std::cerr <<  "$ ./p02_strings\n"
                  "How to use it: ./p02_strings filein.txt fileout.txt opcode\n"
                  "Try ./p02_strings --help for more information.\n";
    std::exit(1);
  }
  std::string first_arg{argv[1]};
  if (first_arg == "--help") {
    std::cout << kHelpMessage;
    std::exit(0);
  }
  if (argc < 4) {
    std::cerr <<  "$ ./p02_strings\n"
                  "How to use it: ./p02_strings filein.txt fileout.txt opcode\n"
                  "Try ./p02_strings --help for more information.\n";
    std::exit(1);
  }
}