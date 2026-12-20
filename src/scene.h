#ifndef FLIP_SIM_SRC_SCENE_H_
#define FLIP_SIM_SRC_SCENE_H_

#include <vector>
#include <Eigen/Dense>

using namespace std;
using namespace Eigen;

struct Scene {
    vector<Vector2d> position;
    vector<Vector2d> velocity;
    vector<double> mass;
    vector<double> energy;
    vector<Vector2d> color;
};

#endif
