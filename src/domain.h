#ifndef FLIP_SIM_SRC_DOMAIN_H_
#define FLIP_SIM_SRC_DOMAIN_H_

#include <vector>
#include <unordered_set>
#include <Eigen/Dense>

using namespace std;
using namespace Eigen;

class Domain {
    vector<unordered_set<unsigned int>> particles;
    vector<Vector2d> position;
    vector<Vector2d> velocity;
    vector<double> mass;
    vector<double> energy;
    vector<Vector2d> color;

public:
    void UpdateNeighborhood(const vector<Vector2d>& positions);
};

#endif // FLIP_SIM_SRC_PARTICLE_H_
