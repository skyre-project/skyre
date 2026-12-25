// name: NiOBBox::TestIntersection  // src: FO4_PDB (NiOBBox::TestIntersection(NiOBBox&))
// sub_140f4a850: whether two boxes of the OBB trees, which move with the velocities of their trees, touch each other within
// the time step of the first tree.
#include "ni_obb_pair.h"

using namespace ni_collision;

extern "C" int sub_140f4a850(const OBBox* box0 /* src: GUESS (high) */, const OBBox* box1 /* src: GUESS (high) */) {
    const OBBoxMovement movement(*box0, *box1);
    const BoxPair pair(box0->worldBasis, box1->worldBasis);
    if (pair.IsSeparatedByAxes(movement, PositiveExtent(*box0).extent, PositiveExtent(*box1).extent))
        return 0;
    return !pair.IsSeparatedByMovement(movement.offset, movement.velocity, box0->worldExtent, box1->worldExtent);
}
