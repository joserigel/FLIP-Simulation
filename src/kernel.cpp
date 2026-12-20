#include "kernel.h"

#include <cmath>
#include <numbers>
#include <Eigen/Dense>

using namespace std;
using namespace Eigen;

namespace kernel {

namespace {
double h = 1.0;
double alpha = 15.0/(7.0*numbers::pi*h*h);
}  // namespace

void SetH(double new_h) {
  h = new_h;
  alpha = 15.0/(7.0*numbers::pi*h*h);
}

double GetH() {
  return h;
}

double CubicSpline(const Vector2d& x) {
  const double q = x.norm() / h;
  constexpr double two_third = 2.0/3.0;
  if (q < 1.0) {
    return alpha*(two_third - q*q + 0.5*q*q*q);
  }
  if (q < 2.0) {
    const double t = 2.0 - q;
    return alpha * (1.0 / 6.0) * t * t * t;
  }
  return 0.0;
}

}  // namespace kernel
