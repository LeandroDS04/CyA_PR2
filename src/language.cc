#include <iostream>
#include "language.h"
#include "string.h"

/**
 * @brief Overloads the output stream operator for the Language class.
 * 
 * This function formats the language as a set of strings enclosed in curly braces
 * and separated by commas.
 * 
 * @param stream The output stream to write to.
 * @param language The language to be written to the stream.
 * @return std::ostream& The modified output stream.
 */
std::ostream& operator<<(std::ostream& stream, const Language& language) {
  int i = 0;
  stream << "{";
  for (const String& string : language) {
    if (i == 0) 
      stream << string;
    else 
      stream << "," << string;
    i++;
  }
  return stream << "}";
}