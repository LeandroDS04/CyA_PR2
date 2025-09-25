#ifndef LANGUAGE_H_
#define LANGUAGE_H_

#include <iostream>
#include "string.h"
#include <set>

typedef std::set<String> Language;

std::ostream& operator<<(std::ostream&, const Language&);

#endif