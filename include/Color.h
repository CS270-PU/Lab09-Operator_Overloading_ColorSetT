#ifndef COLOR_H
#define COLOR_H

#include <string>
#include <iostream>

class Color {
public:
  // constructors
  Color ();
  Color (const std::string& rcName);

  // accessors
  std::string getName () const;

  // I/O
  bool read (std::istream& rcIn);
  void write (std::ostream& rcOut) const;

  // comparison
  bool operator== (const Color& rcRHS) const;

private:
  std::string mcName;
};

#endif