// name: NiOBBNode::DivideTriangles  // src: FO4_PDB (NiOBBNode::DivideTriangles, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.791), agrees with candidate rank 1)
// sub_140f40160: partitions an index range [first, last] across up to 3 candidate axes, with midpoint fallback
#include <stdint.h>
#include <stddef.h>

namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};
}  // namespace

extern "C" void sub_140f40160(
    const float* obb /* src: GUESS (low) */,
    const Vec3* pCentroid /* name src: FO4_PDB */,
    int i0 /* name src: FO4_PDB */,
    int i1 /* name src: FO4_PDB */,
    const int* pISplit /* name src: FO4_PDB */,
    int* j0 /* name src: FO4_PDB */,
    int* j1 /* name src: FO4_PDB */,
    int* pOSplit /* name src: FO4_PDB */) {
    int mid = (i0 + i1) / 2;  // src: GUESS (medium) midpoint of the range
    *j0 = i0 - 1;
    *j1 = i1 + 1;

    int axis = 0;  // src: GUESS (medium) index into the candidate axis table
    const Vec3* axes = reinterpret_cast<const Vec3*>(obb + 5);  // src: GUESS (low) axes stored after the center
    while ((*j0 < i0 || *j1 > i1) && axis < 3) {
        *j0 = i0 - 1;
        *j1 = i1 + 1;
        for (int i = i0; i <= i1; ++i) {  // src: GUESS (medium) loop index over the range
            int pointIdx = pISplit[i];  // src: GUESS (medium) point index for this slot
            // dot product of the point offset from the center with the current axis
            float dot = (pCentroid[pointIdx].y - obb[3]) * axes[axis].y + (pCentroid[pointIdx].x - obb[2]) * axes[axis].x + (pCentroid[pointIdx].z - obb[4]) * axes[axis].z;  // src: GUESS (low) projection value
            if (dot > 0.0f) {
                ++(*j0);
                pOSplit[*j0] = pointIdx;
            } else if (dot < 0.0f) {
                --(*j1);
                pOSplit[*j1] = pointIdx;
            } else if (i <= mid) {  // ties go left of the midpoint
                ++(*j0);
                pOSplit[*j0] = pointIdx;
            } else {
                --(*j1);
                pOSplit[*j1] = pointIdx;
            }
        }
        ++axis;
    }

    // no axis split cleanly: fall back to splitting at the midpoint
    if (axis == 3 && (*j0 < i0 || *j1 > i1)) {
        *j0 = mid;
        *j1 = mid + 1;
        for (int i = i0; i <= i1; ++i) {
            pOSplit[i] = pISplit[i];
        }
    }
}
