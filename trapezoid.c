#include "trapezoid.h"

double trapezoid(double (*f)(double), double lower, double upper, double eps) {
  if (f == NULL || fabs(lower - upper) < 1E-11 || eps > fabs(lower - upper)) {
    return .0;
  }

  int sign = 1;
  if (upper - lower < 0) {
    double temp = lower;
    lower = upper;
    upper = temp;
    sign = -1;
  }

  double sum = 0;
  for (int i = 1; i < (upper - lower) / eps; i++) {
    sum += f(lower + i * eps);
  }
  sum += (f(lower) + f(upper)) / 2;

  return sign * sum * eps;
}

double square(double a) { return pow(a, 2); }

double cube(double a) { return pow(a, 3); }

double constant(double a) { return 1.0; }
