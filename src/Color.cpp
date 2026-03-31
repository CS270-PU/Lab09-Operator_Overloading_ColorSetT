//******************************************************************************
// File name:    Color.cpp
// Author:       CS, Pacific University
// Date:
// Class:        CS 270
// Assignment:
// Purpose:      Implement the Color ADT
//******************************************************************************

#include "../include/Color.h"

// constructors
Color::Color () {
  mcName = "";
}

Color::Color (const std::string& rcName) {
  mcName = rcName;
}

// accessors
std::string Color::getName () const {
  return mcName;
}

// I/O
bool Color::read (std::istream& rcIn) {
  bool bSuccess;

  bSuccess = false;

  if (rcIn >> mcName) {
    bSuccess = true;
  }

  return bSuccess;
}

void Color::write (std::ostream& rcOut) const {
  rcOut << mcName;
}

// comparison
bool Color::operator== (const Color& rcRHS) const {
  return mcName == rcRHS.mcName;
}