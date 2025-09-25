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

#ifndef SYMBOL_H_
#define SYMBOL_H_

#include <cassert>
#include <iostream>

class Symbol {
  public:
    Symbol(char symbol = ' ') : symbol_(symbol) { assert(symbol_ != '&'); }

    bool operator<(const Symbol&) const;
    bool operator==(const Symbol&) const;
    friend std::ostream& operator<<(std::ostream&, const Symbol&);
    friend std::istream& operator>>(std::istream&, Symbol&);

  private:
    char symbol_;
};

std::ostream& operator<<(std::ostream&, const Symbol&);
std::istream& operator>>(std::istream&, Symbol&);

#endif