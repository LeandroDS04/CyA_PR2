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

#include "string.h"
#include "language.h"
#include "symbol.h"

/**
 * @brief Constructs a String object from a given std::string.
 * 
 * This constructor converts each character of the input string into a Symbol
 * and stores them in the String object. If the input string is "&", it represents
 * the empty string and no symbols are added.
 * 
 * @param string The input std::string to construct the String object.
 */
String::String(const std::string& string) { 
  if (string == "&") return;
  for (auto character : string) {
    symbols_.push_back(Symbol{character});
  }
} 

/**
 * @brief Extracts the alphabet of the current string.
 * 
 * This function collects all unique symbols in the string and returns them
 * as an Alphabet object.
 * 
 * @return Alphabet The alphabet of the string.
 */
Alphabet String::GetAlphabet() const {
  Alphabet alphabet;
  for (auto& symbol : symbols_) 
    alphabet.insert(symbol);
  return alphabet;
}

/**
 * @brief Returns the length of the string.
 * 
 * This function calculates the number of symbols in the string.
 * 
 * @return size_t The length of the string.
 */
size_t String::Length() const { 
  return symbols_.size();
}

/**
 * @brief Reverses the current string.
 * 
 * This function creates a new String object with the symbols in reverse order.
 * 
 * @return String The reversed string.
 */
String String::Reverse() const {
  String result;
  for (int i = this->Length() - 1; i >= 0; --i) {
    result.symbols_.push_back(this->symbols_[i]);
  }
  return result;
}

/**
 * @brief Computes the set of all prefixes of the string.
 * 
 * This function generates all prefixes of the string, including the empty string,
 * and returns them as a Language object.
 * 
 * @return Language The set of all prefixes of the string.
 */
Language String::Prefix() const {
  Language result;
  for (int i = 0; i <= symbols_.size(); i++)
    result.insert(SubString(0, i));
  return result;
}

/**
 * @brief Computes the set of all suffixes of the string.
 * 
 * This function generates all suffixes of the string, including the empty string,
 * and returns them as a Language object.
 * 
 * @return Language The set of all suffixes of the string.
 */
Language String::Suffix() const {
  Language aux{this->Reverse().Prefix()};
  Language result;
  for (const String& string : aux)
    result.insert(string.Reverse());
  return result;
}

/**
 * @brief Extracts a substring from the current string.
 * 
 * This function creates a new String object containing the symbols from the
 * specified range [begin, end).
 * 
 * @param begin The starting index of the substring (inclusive).
 * @param end The ending index of the substring (exclusive).
 * @return String The extracted substring.
 */
String String::SubString(const int begin, const int end) const {
  String result;
  for (int i = begin; i < end; ++i) {
    result.symbols_.push_back(this->symbols_[i]);
  }
  return result;
}

/**
 * @brief Compares two strings lexicographically.
 * 
 * This operator checks if the current string is lexicographically less than
 * the given string.
 * 
 * @param string The string to compare with.
 * @return true If the current string is less than the given string.
 * @return false Otherwise.
 */
bool String::operator<(const String& string) const {
  return symbols_ < string.symbols_;
}

/**
 * @brief Overloads the output stream operator for the String class.
 * 
 * This function writes the string to the output stream. If the string is empty,
 * it writes "&" to represent the empty string.
 * 
 * @param stream The output stream to write to.
 * @param string The string to be written to the stream.
 * @return std::ostream& The modified output stream.
 */
std::ostream& operator<<(std::ostream& stream, const String& string) {
  if (string.symbols_.empty()) return stream << "&";
  for (auto& symbol : string.symbols_) {
    stream << symbol;
  }
  return stream;
}

/**
 * @brief Overloads the input stream operator for the String class.
 * 
 * This function reads a raw string from the input stream, converts it into
 * a String object, and assigns it to the given String instance.
 * 
 * @param stream The input stream to read from.
 * @param string The String object to store the input.
 * @return std::istream& The modified input stream.
 */
std::istream& operator>>(std::istream& stream, String& string) {
  std::string raw_string;
  stream >> raw_string;
  string = String{raw_string};
  return stream;
}

