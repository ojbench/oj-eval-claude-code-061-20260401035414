#include "complex.hpp"
#include <iostream>

using namespace sjtu;

int main() {
  // Test constructors
  complex z1;                    // z1 = 0
  complex z2 = 1;                // z2 = 1
  complex z3 = 2.22;             // z3 = 2.22
  complex z4(114.514);           // z4 = 114.514
  complex z5(1, 2);              // z5 = 1 + 2i
  complex z6(2.22, 3.33);        // z6 = 2.22 + 3.33i

  std::cout << "Test constructors:" << std::endl;
  std::cout << "z1 = " << z1 << std::endl;
  std::cout << "z2 = " << z2 << std::endl;
  std::cout << "z3 = " << z3 << std::endl;
  std::cout << "z4 = " << z4 << std::endl;
  std::cout << "z5 = " << z5 << std::endl;
  std::cout << "z6 = " << z6 << std::endl;

  // Test copy constructor and assignment
  complex x;
  complex y = x;
  x = y = 2;
  std::cout << "\nTest copy constructor and assignment:" << std::endl;
  std::cout << "x = " << x << std::endl;
  std::cout << "y = " << y << std::endl;

  // Test real() and imag()
  complex z(1, 2);
  std::cout << "\nTest real() and imag():" << std::endl;
  std::cout << z.real() << "," << z.imag() << std::endl;
  z.real() = 3;
  z.imag() = 4;
  std::cout << "z = " << z << std::endl;

  // Test comparison
  complex a = 1, b = 2, c = 2;
  std::cout << "\nTest comparison:" << std::endl;
  std::cout << int(a == b) << std::endl;
  std::cout << int(b == c) << std::endl;

  // Test division by zero
  std::cout << "\nTest division by zero:" << std::endl;
  complex d = 1, e = 0;
  try {
    d /= e;
  } catch (const std::exception &err) {
    std::cout << err.what() << std::endl;
  }

  // Test output format
  std::cout << "\nTest output format:" << std::endl;
  complex a1(-2, 0);
  complex b1(0, -2);
  complex c1(1, -1e-10);
  complex d1(-1e-10, 1);
  std::cout << a1 << std::endl;
  std::cout << b1 << std::endl;
  std::cout << c1 << std::endl;
  std::cout << d1 << std::endl;

  // Test bool conversion
  std::cout << "\nTest bool conversion:" << std::endl;
  complex zero;
  if (zero) {
    std::cout << "zero is not zero!" << std::endl;
  } else {
    std::cout << "zero is zero!" << std::endl;
  }

  // Test unary operators
  std::cout << "\nTest unary operators:" << std::endl;
  complex z7(3, 4);
  std::cout << "z7 = " << z7 << std::endl;
  std::cout << "-z7 = " << -z7 << std::endl;
  std::cout << "~z7 = " << ~z7 << std::endl;

  // Test arithmetic operations
  std::cout << "\nTest arithmetic operations:" << std::endl;
  complex z8(1, 2);
  complex z9(3, 4);
  std::cout << "z8 + z9 = " << (z8 + z9) << std::endl;
  std::cout << "z8 - z9 = " << (z8 - z9) << std::endl;
  std::cout << "z8 * z9 = " << (z8 * z9) << std::endl;
  std::cout << "z8 / z9 = " << (z8 / z9) << std::endl;

  return 0;
}
