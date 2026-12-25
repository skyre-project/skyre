// name: hkBoxBoxAgent3::commitPotential  // src: GUESS (confidence: medium) (the commitPotential slot of the agent3 table sub_140c2eb40 fills; its removePoint sub_140c2ea00 is named HAVOK_SDK)
// sub_140c2ea60: a contact point that was only potential gets its id: the first point of the box-box manifold without one takes it.
#include <stdint.h>

namespace {
const uint16_t kNoContactPoint = 0xFFFF;  // src: GUESS (high) (an invalid hkContactPointId)

// src: SHAPE (the agent's manifold as this function reads it)
struct Struct_140c2ea60_point {
    unsigned char _pad_0[0x2];
    uint16_t contactPointId;  // 02
};
static_assert(sizeof(Struct_140c2ea60_point) == 0x4, "Struct_140c2ea60_point layout");
struct Struct_140c2ea60_manifold {
    Struct_140c2ea60_point points[8];  // 00
    unsigned char _pad_20[0x1];
    uint8_t numPoints;  // 21
};
static_assert(sizeof(Struct_140c2ea60_manifold) == 0x22, "Struct_140c2ea60_manifold layout");
}

extern "C" void sub_140c2ea60(void* entry /* src: GUESS (medium) */, Struct_140c2ea60_manifold* manifold /* src: GUESS (medium) */, uint16_t newId /* src: GUESS (high) */) {
    for (int i = 0; i < manifold->numPoints; ++i) {
        if (manifold->points[i].contactPointId == kNoContactPoint) {
            manifold->points[i].contactPointId = newId;
            return;
        }
    }
}
