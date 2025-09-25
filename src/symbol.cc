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

#include "symbol.h"

/**
 * @brief Compares two symbols lexicographically.
 * 
 * This operator checks if the current symbol is lexicographically less than
 * the given symbol.
 * 
 * @param other The symbol to compare with.
 * @return true If the current symbol is less than the given symbol.
 * @return false Otherwise.
 */
bool Symbol::operator<(const Symbol& other) const {
  return this->symbol_ < other.symbol_;
}

/**
 * @brief Checks if two symbols are equal.
 * 
 * This operator compares the current symbol with the given symbol for equality.
 * 
 * @param other The symbol to compare with.
 * @return true If the symbols are equal.
 * @return false Otherwise.
 */
bool Symbol::operator==(const Symbol& other) const {
  return this->symbol_ == other.symbol_;
}

/**
 * @brief Overloads the output stream operator for the Symbol class.
 * 
 * This function writes the symbol to the output stream.
 * 
 * @param stream The output stream to write to.
 * @param symbol The symbol to be written to the stream.
 * @return std::ostream& The modified output stream.
 */
std::ostream& operator<<(std::ostream& stream, const Symbol& symbol) {
  stream << symbol.symbol_;
  return stream;
}

/**
 * @brief Overloads the input stream operator for the Symbol class.
 * 
 * This function reads a character from the input stream and assigns it to the symbol.
 * 
 * @param stream The input stream to read from.
 * @param symbol The Symbol object to store the input.
 * @return std::istream& The modified input stream.
 */
std::istream& operator>>(std::istream& stream, Symbol& symbol) {
  char c;
  stream >> c;
  symbol.symbol_ = c;
  return stream;
}