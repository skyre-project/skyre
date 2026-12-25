// name: SweptSphere_OverlapsSweptSphere  // src: GUESS (confidence: medium) (entry [SweptSphere][SweptSphere] of the table of overlap tests that sub_140566ec0 fills)
// sub_14056f1d0: do two moving spheres touch? One of them is taken as resting, the other one sweeps a capsule relative to it.
#include "combat_swept_shapes.h"
#include "global_names.h"  // global names

extern "C" bool sub_14056e3c0(const combatshape::Sphere* sphere, const combatshape::Capsule* capsule);

// The table's callers may test the whole eax.
extern "C" unsigned int sub_14056f1d0(const combatshape::SweptSphere* first /* src: GUESS (high) */, const combatshape::SweptSphere* second /* src: GUESS (high) */) {
    combatshape::SweptSphere relative;  // src: GUESS (high)
    relative.kind = g_InitCollisionPairDispatchTable_index_3;
    relative.shape = first->shape;
    relative.movement = first->movement - second->movement;
    const combatshape::Capsule path = combatshape::RelativePath(second->shape, relative.movement);  // src: GUESS (high)
    return sub_14056e3c0(&relative.shape, &path);
}
