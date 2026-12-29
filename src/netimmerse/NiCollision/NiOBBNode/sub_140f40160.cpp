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
    int rangeStart /* src: GUESS (medium) */ /* name src: FO4_PDB */,
    int rangeEnd /* src: GUESS (medium) */ /* name src: FO4_PDB */,
    const int* pISplit /* name src: FO4_PDB */,
    int* leftLast /* src: GUESS (medium) */ /* name src: FO4_PDB */,
    int* rightFirst /* src: GUESS (medium) */ /* name src: FO4_PDB */,
    int* pOSplit /* name src: FO4_PDB */) {
    int mid = (rangeStart + rangeEnd) / 2;  // src: GUESS (medium) midpoint of the range
    *leftLast = rangeStart - 1;
    *rightFirst = rangeEnd + 1;

    int axis = 0;  // src: GUESS (medium) index into the candidate axis table
    const Vec3* axes = reinterpret_cast<const Vec3*>(obb + 5);  // src: GUESS (low) axes stored after the center
    while ((*leftLast < rangeStart || *rightFirst > rangeEnd) && axis < 3) {
        *leftLast = rangeStart - 1;
        *rightFirst = rangeEnd + 1;
        for (int i = rangeStart; i <= rangeEnd; ++i) {  // src: GUESS (medium) loop index over the range
            int pointIdx = pISplit[i];  // src: GUESS (medium) point index for this slot
            // dot product of the point offset from the center with the current axis
            float dot = (pCentroid[pointIdx].y - obb[3]) * axes[axis].y + (pCentroid[pointIdx].x - obb[2]) * axes[axis].x + (pCentroid[pointIdx].z - obb[4]) * axes[axis].z;  // src: GUESS (low) projection value
            if (dot > 0.0f) {
                ++(*leftLast);
                pOSplit[*leftLast] = pointIdx;
            } else if (dot < 0.0f) {
                --(*rightFirst);
                pOSplit[*rightFirst] = pointIdx;
            } else if (i <= mid) {  // ties go left of the midpoint
                ++(*leftLast);
                pOSplit[*leftLast] = pointIdx;
            } else {
                --(*rightFirst);
                pOSplit[*rightFirst] = pointIdx;
            }
        }
        ++axis;
    }

    // no axis split cleanly: fall back to splitting at the midpoint
    if (axis == 3 && (*leftLast < rangeStart || *rightFirst > rangeEnd)) {
        *leftLast = mid;
        *rightFirst = mid + 1;
        for (int i = rangeStart; i <= rangeEnd; ++i) {
            pOSplit[i] = pISplit[i];
        }
    }
}
