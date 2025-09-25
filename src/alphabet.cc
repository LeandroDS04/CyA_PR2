// University of La Laguna
// Superior school of engineer and technology
// Grade in informatic engineer
// Subject: Computability and Algorithms
// Grade: 2º
// Practice 2: Languages and strings
// Author: Leandro Delli Santi
// Mail: alu0101584003@ull.edu.es
// Date: 21/09/2025
// Archivo cya-P02-strings.cc: programa cliente.
// References: https://www.gnu.org/
// Review History
// 21/09/2025 - Creation (First version) of the code
// 22/09/2025 - Ending (last version) of the code

#include "alphabet.h"
#include "string.h"
#include <cassert>

/**
 * @brief Checks if the current alphabet can derive another alphabet.
 * 
 * This function iterates through the symbols of the given alphabet and checks
 * if all of them exist in the current alphabet.
 * 
 * @param alphabet The alphabet to check derivation against.
 * @return true If all symbols of the given alphabet exist in the current alphabet.
 * @return false If at least one symbol of the given alphabet does not exist in the current alphabet.
 */
bool Alphabet::CanDerivate(const Alphabet& alphabet) { 
  for (auto& symbol : alphabet) {
    if (this->find(symbol) == this->end()) {
      return false;
    }
  }
  return true;
}

/**
 * @brief Overloads the output stream operator for the Alphabet class.
 * 
 * This function formats the alphabet as a set of symbols enclosed in curly braces
 * and separated by commas.
 * 
 * @param stream The output stream to write to.
 * @param alphabet The alphabet to be written to the stream.
 * @return std::ostream& The modified output stream.
 */
std::ostream& operator<<(std::ostream& stream, const Alphabet& alphabet) {
  int i = 0;
  stream << "{";
  for (Symbol symbol : alphabet) {
    if (i == 0) 
      stream << symbol;
    else 
      stream << "," << symbol;
    i++;
  }
  return stream << "}";
}

/**
 * @brief Overloads the input stream operator for the Alphabet class.
 * 
 * This function reads a string from the input stream, extracts its alphabet,
 * and assigns it to the given Alphabet object.
 * 
 * @param stream The input stream to read from.
 * @param alphabet The Alphabet object to store the extracted alphabet.
 * @return std::istream& The modified input stream.
 */
std::istream& operator>>(std::istream& stream, Alphabet& alphabet) {
  String string;
  stream >> string;
  alphabet = string.GetAlphabet();
  return stream;
}

