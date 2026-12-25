// name: SweptCapsule_OverlapsSweptSphere  // src: GUESS (confidence: medium) (entry [SweptCapsule][SweptSphere] of the table of overlap tests that sub_140566ec0 fills)
// sub_14056ed80: do a moving capsule and a moving sphere touch? The capsule is taken as resting, the sphere sweeps a capsule
// relative to it.
#include "combat_swept_shapes.h"
#include "global_names.h"  // global names

extern "C" bool TestConvexShapesOverlap(const combatshape::Capsule* first, const combatshape::Capsule* second);  // 14056c160

// The table's callers may test the whole eax.
extern "C" unsigned int sub_14056ed80(const combatshape::SweptCapsule* capsule /* src: GUESS (high) */, const combatshape::SweptSphere* sphere /* src: GUESS (high) */) {
    combatshape::SweptCapsule relative;  // src: GUESS (high)
    relative.kind = g_InitCollisionPairDispatchTable_index_6;
    relative.shape = capsule->shape;
    relative.movement = capsule->movement - sphere->movement;
    const combatshape::Capsule path = combatshape::RelativePath(sphere->shape, relative.movement);  // src: GUESS (high)
    return TestConvexShapesOverlap(&relative.shape, &path);
}
