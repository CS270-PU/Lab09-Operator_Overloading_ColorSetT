#ifndef COLORSET_H
#define COLORSET_H

#include <vector>
#include <iostream>
#include "Color.h"

class ColorSet {
public:
  // constructors
  ColorSet ();

  // accessors
  std::size_t getSize () const;

  // I/O
  void read (std::istream& rcIn);
  void write (std::ostream& rcOut) const;

  // set operations
  bool isIn (const Color& rcColor) const;

  ColorSet operator+ (const Color& rcColor) const;
  ColorSet operator- (const Color& rcColor) const;
  ColorSet operator+ (const ColorSet& rcRHS) const;
  ColorSet operator* (const ColorSet& rcRHS) const;

private:
  std::vector<Color> mcColors;
};

#endif