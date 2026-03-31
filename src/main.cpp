//******************************************************************************
// File name:    main.cpp
// Author:       CS, Pacific University
// Date:
// Class:        CS 270
// Assignment:   Lab 09
// Purpose:      Driver to test ColorSet functions
//
// Instructions:
// - Complete the assignment by implementing each TODO in ColorSet.cpp
// - Work in order: TODO #1, TODO #2, ..., TODO #6
// - After completing each TODO:
//     1. Compile and run the program
//     2. Verify the output matches expectations
//     3. Commit your work
// - Do NOT move ahead until the current test works correctly
//
// When finished:
// - Tag your final version as: v1.0
// - Create a release named: Lab 09 Complete
// - Submit a PDF named: punetid.pdf on Moodle
//******************************************************************************

#include <iostream>
#include <fstream>
#include "Color.h"
#include "ColorSet.h"

int main () {
  const std::string FILE1 = "./data/colors1.txt";
  const std::string FILE2 = "./data/colors2.txt";

  std::ifstream cInfile1;
  std::ifstream cInfile2;

  ColorSet cSet1;
  ColorSet cSet2;
  ColorSet cResult;

  Color cRed ("red");
  Color cBlue ("blue");
  Color cPink ("pink");
  Color cBlack ("black");

  cInfile1.open (FILE1);
  cInfile2.open (FILE2);

  if (!cInfile1.is_open ()) {
    std::cout << "Error opening " << FILE1 << std::endl;
  }
  else if (!cInfile2.is_open ()) {
    std::cout << "Error opening " << FILE2 << std::endl;
  }
  else {
    cSet1.read (cInfile1);
    cSet2.read (cInfile2);

    cInfile1.close ();
    cInfile2.close ();

    // --------------------------------------------------
    // Test #1: isIn
    // --------------------------------------------------
    std::cout << "Test #1: isIn" << std::endl;
    std::cout << "red in Set 1: "
      << cSet1.isIn (cRed) << std::endl;
    std::cout << "pink in Set 1: "
      << cSet1.isIn (cPink) << std::endl;
    std::cout << "black in Set 2: "
      << cSet2.isIn (cBlack) << std::endl;
    std::cout << "red in Set 2: "
      << cSet2.isIn (cRed) << std::endl << std::endl;

    std::cout << "Set 1 size: " << cSet1.getSize () << std::endl;
    std::cout << "Set 2 size: " << cSet2.getSize () << std::endl << std::endl;
    // --------------------------------------------------
    // Test #2: write
    // --------------------------------------------------
    std::cout << "Test #2: write" << std::endl;
    std::cout << "Set 1: ";
    cSet1.write (std::cout);
    std::cout << std::endl;
    std::cout << "Set 2: ";
    cSet2.write (std::cout);
    std::cout << std::endl << std::endl;

    // --------------------------------------------------
    // Test #3: operator+ (Color)
    // --------------------------------------------------
    std::cout << "Test #3: operator+ (Color)" << std::endl;
    cResult = cSet1 + cPink;
    std::cout << "Set 1 + pink: ";
    cResult.write (std::cout);
    std::cout << std::endl;

    cResult = cSet1 + cBlue;
    std::cout << "Set 1 + blue: ";
    cResult.write (std::cout);
    std::cout << std::endl << std::endl;

    // --------------------------------------------------
    // Test #4: operator- (Color)
    // --------------------------------------------------
    std::cout << "Test #4: operator- (Color)" << std::endl;
    cResult = cSet1 - cRed;
    std::cout << "Set 1 - red: ";
    cResult.write (std::cout);
    std::cout << std::endl;

    cResult = cSet1 - cBlue;
    std::cout << "Set 1 - blue: ";
    cResult.write (std::cout);
    std::cout << std::endl;

    cResult = cSet1 - cPink;
    std::cout << "Set 1 - pink: ";
    cResult.write (std::cout);
    std::cout << std::endl << std::endl;

    // --------------------------------------------------
    // Test #5: operator+ (ColorSet)  Union
    // --------------------------------------------------
    std::cout << "Test #5: operator+ (ColorSet)  Union" << std::endl;
    cResult = cSet1 + cSet2;
    std::cout << "Set 1 union Set 2: ";
    cResult.write (std::cout);
    std::cout << std::endl;

    cResult = cSet1 + cSet1;
    std::cout << "Set 1 union Set 1: ";
    cResult.write (std::cout);
    std::cout << std::endl << std::endl;

    // --------------------------------------------------
    // Test #6: operator* (ColorSet)  Intersection
    // --------------------------------------------------
    std::cout << "Test #6: operator* (ColorSet)  Intersection" << std::endl;
    cResult = cSet1 * cSet2;
    std::cout << "Set 1 intersection Set 2: ";
    cResult.write (std::cout);
    std::cout << std::endl;
  }

  return 0;
}