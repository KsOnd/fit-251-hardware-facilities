#include "trapezoid.h"
#include <assert.h>

int test_no_func() {
  assert(trapezoid(NULL, .0, 10.0, 1E-7) == 0);
  return 0;
}

int test_up_eq_low() {
  assert(trapezoid(constant, .0, .0, .0) == 0);
  return 0;
}

int test_big_eps() {
  assert(trapezoid(constant, -10.0, 10.0, 100.0) == 0);
  return 0;
}

int test_default() {
  assert(fabs(trapezoid(constant, -10.0, 10.0, 1E-7) - 20.0) < 1E-7);
  assert(fabs(trapezoid(square, -1.0, 1.0, 1E-7) - 2.0 / 3.0) < 1E-7);
  assert(fabs(trapezoid(cube, -1.0, 1.0, 1E-7) - .0) < 1E-7);
  return 0;
}

int test_reversed_bounds() {
  assert(fabs(trapezoid(constant, 10.0, -10.0, 1E-7) + 20.0) < 1E-7);
  assert(fabs(trapezoid(square, 1.0, -1.0, 1E-7) + 2.0 / 3.0) < 1E-7);
  assert(fabs(trapezoid(cube, 1.0, -1.0, 1E-7) + .0) < 1E-7);
  return 0;
}

int test_extra() {
  assert(fabs(trapezoid(sin, .0, 3.1415926535, 1E-7) - 2.0) < 1E-7);
  assert(fabs(trapezoid(sin, -3.1415926535, 3.1415926535, 1E-7) - .0) < 1E-7);
  assert(fabs(trapezoid(cos, .0, 3.1415926535, 1E-7) - .0) < 1E-7);
  assert(fabs(trapezoid(cos, -3.1415926535, 3.1415926535, 1E-7) - .0) < 1E-7);
  return 0;
}

int main() {
  test_no_func();
  test_up_eq_low();
  test_big_eps();
  test_default();
  test_reversed_bounds();
  test_extra();
  return 0;
}
