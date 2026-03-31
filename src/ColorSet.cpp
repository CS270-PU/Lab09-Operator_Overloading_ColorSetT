//******************************************************************************
// File name:    ColorSet.cpp
// Author:       CS, Pacific University
// Date:
// Class:        CS 270
// Assignment:
// Purpose:      Implement the ColorSet ADT
//
// Notes:
// - A ColorSet stores UNIQUE colors (no duplicates)
// - Order is preserved based on insertion
//******************************************************************************

#include "../include/ColorSet.h"

// constructors
ColorSet::ColorSet () {
}

// accessors
std::size_t ColorSet::getSize () const {
  return mcColors.size ();
}

// I/O
// Provided: reads colors from a stream and avoids duplicates
void ColorSet::read (std::istream& rcIn) {
  Color cColor;
  bool bSuccess;
  bool bFound;

  bSuccess = cColor.read (rcIn);

  while (bSuccess) {
    bFound = false;

    for (std::size_t i = 0; i < mcColors.size (); i++) {
      if (mcColors[i] == cColor) {
        bFound = true;
      }
    }

    if (!bFound) {
      mcColors.push_back (cColor);
    }

    bSuccess = cColor.read (rcIn);
  }
}

// TODO #1
// Purpose: determine if a color exists in the set
// Returns: true if rcColor is in the set, false otherwise
// Notes:
// - Do NOT modify the set
// - Loop through mcColors and compare using operator==
bool ColorSet::isIn (const Color& rcColor) const {
  bool bFound;

  bFound = false;





  return bFound;
}

// TODO #2
// Purpose: output the set using set notation
// Format examples:
//   {}
//   {red}
//   {red, blue, green}
// Notes:
// - No extra spaces at beginning or end
// - Separate values with ", "
// - Use Color::write to output each color
void ColorSet::write (std::ostream& rcOut) const {
  rcOut << "{";






  rcOut << "}";
}

// TODO #3
// Purpose: return a NEW set with rcColor added
// Rules:
// - If rcColor is already in the set, do NOT add it
// - Original set must NOT be modified
// - Result should contain all original elements plus rcColor (if new)
ColorSet ColorSet::operator+ (const Color& rcColor) const {
  ColorSet cResult;






  return cResult;
}

// TODO #4
// Purpose: return a NEW set with rcColor removed
// Rules:
// - If rcColor is not in the set, result is identical to original
// - Original set must NOT be modified
// - All other elements should remain
ColorSet ColorSet::operator- (const Color& rcColor) const {
  ColorSet cResult;






  return cResult;
}

// TODO #5
// Purpose: return the UNION of two sets
// Definition:
// - Result contains all unique colors from both sets
// Rules:
// - No duplicates in result
// - Preserve order: first this set, then new items from rcRHS
// - Original sets must NOT be modified
ColorSet ColorSet::operator+ (const ColorSet& rcRHS) const {
  ColorSet cResult;






  return cResult;
}

// TODO #6
// Purpose: return the INTERSECTION of two sets
// Definition:
// - Result contains only colors that appear in BOTH sets
// Rules:
// - No duplicates
// - Order follows this set (left-hand side)
// - Original sets must NOT be modified
ColorSet ColorSet::operator* (const ColorSet& rcRHS) const {
  ColorSet cResult;






  return cResult;
}