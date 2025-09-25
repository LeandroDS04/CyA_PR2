#ifndef STRING_H
#define STRING_H

#include <set>
#include <string>
#include <vector>
#include "alphabet.h"

class String {
  public:
    String() = default;
    String(const std::string&);

    Alphabet GetAlphabet() const;
    size_t Length() const;
    String Reverse() const;
    std::set<String> Prefix() const;
    std::set<String> Suffix() const;
    String SubString(const int, const int) const;

    bool operator<(const String&) const;

    friend std::ostream& operator<<(std::ostream&, const String&);
    friend std::istream& operator>>(std::istream&, String&);

  private:
    std::vector<Symbol> symbols_;
};

std::ostream& operator<<(std::ostream&, const String&);
std::istream& operator>>(std::istream&, String&);

#endif 