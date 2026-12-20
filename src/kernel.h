#ifndef FLIP_SIM_SRC_KERNEL_H_
#define FLIP_SIM_SRC_KERNEL_H_

#include <Eigen/Dense>

using namespace Eigen;

namespace kernel {

void SetH(double new_h);
double GetH();

double CubicSpline(const Vector2d& x);

}  // namespace kernel

#endif  // FLIP_SIM_SRC_KERNEL_H_
