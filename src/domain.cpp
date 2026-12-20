#include "domain.h"

#include "kernel.h"

void Domain::UpdateNeighborhood(const vector<Vector2d>& positions) {
    const double h = kernel::GetH();
    const int dx = static_cast<int>(ceil(h));
    for (int i = 0; i < positions.size(); i++) {
        for (int x = -dx; x <= dx; x++) {
            for (int y = -dx; y <= dx; y++) {
            }
        }
    }
}
