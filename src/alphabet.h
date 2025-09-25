// Universidad de La Laguna
// Escuela Superior de Ingenieria y Tecnologia
// Grado en Ingenieria Informatica
// Asignatura: Computabilidad y Algoritmia
// Curso: 2º
// Practica 2: Cadenas y lenguajes
// Autor: Leandro Delli Santi
// Correo: alu0101584003@ull.edu.es
// Fecha: 21/09/2025
// Archivo cya-P02-strings.cc: programa cliente.
// Contiene la funcion main del proyecto que usa las clases X e Y
// para ... (indicar brevemente el objetivo)
// Referencias:
// Enlaces de interes
// Historial de revisiones
// 21/09/2025 - Creacion (primera version) del codigo
// 22/09/2025 - Ending (last version) of the code

#ifndef ALPHABET_H_
#define ALPHABET_H_

#include <iostream>
#include <set>

#include "symbol.h"

class Alphabet : public std::set<Symbol> {
  public:
    bool CanDerivate(const Alphabet&);
};

std::istream& operator>>(std::istream&, Alphabet&);
std::ostream& operator<<(std::ostream&, const Alphabet&);

#endif