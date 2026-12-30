// name: hkpRigidBody::UpdateAllowedPenetrationDepth  // src: GUESS (confidence: low) (takes min of three extents, scales by 0.2 with 0.1 cap, stores at +0x68; called from SetShape path)
// sub_140b4df70: clamp-scaled minimum of 3D vector components stored to +0x68
#include <stdint.h>

namespace {
// Struct_140b4df70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b4df70_a1 {
    unsigned char _pad_0[0x68];
    float convexRadius;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140b4df70_a1) == 0x70, "Struct_140b4df70_a1 layout");
}

extern "C" void sub_140b4df70(Struct_140b4df70_a1* object /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, const float* halfExtents /* src: GUESS (medium) */) {
    (void)unusedArg;
    float v = halfExtents[1] < halfExtents[0] ? halfExtents[1] : halfExtents[0];
    v = v < halfExtents[2] ? v : halfExtents[2];
    if (v < 0.5f) {
        object->convexRadius = v * 0.2f;
    } else {
        object->convexRadius = 0.1f;
    }
}
