// name: hkpCharacterMotion::getProjectedPointVelocity  // src: LE_MAP (matching code, 0x140b69a10 matched by vtable slot 0x12 of hkpCharacterMotion, confidence 1)
// sub_140b69a10: computes a scalar for a point given by position and a direction: the dot product of the vector at +0xE0 with
// the direction, plus the cross product of the direction with (position - the vector at +0x70), scaled per axis by +0xF0.
// It stores the sum through projected, copies the 32-bit field at +0xDC to index and returns index.

#include <cstddef>

namespace {
// Struct_140b69a10_vec4: a 16-byte vector as the motion keeps it; src: SHAPE (class not known)
struct alignas(16) Struct_140b69a10_vec4 {
    float x;                            // 00
    float y;                            // 04
    float z;                            // 08
    float w;                            // 0C
};
static_assert(sizeof(Struct_140b69a10_vec4) == 0x10, "Struct_140b69a10_vec4 layout");

// Struct_140b69a10_motion: the fields this function uses of the motion object (unk<offset>); src: SHAPE (a view, class not known)
struct alignas(16) Struct_140b69a10_motion {
    unsigned char _pad_0[0x70];
    Struct_140b69a10_vec4 centerOfMass;  // 70  src: GUESS (low) (reference point the position is measured from); name src: GUESS (medium)
    unsigned char _pad_80[0x5C];
    unsigned int index;                 // DC  src: GUESS (low) (32-bit value copied out as the index); name src: GUESS (low)
    Struct_140b69a10_vec4 linearVelocity;        // E0  src: GUESS (low) (per-axis vector dotted with the direction); name src: GUESS (low)
    Struct_140b69a10_vec4 angularVelocity;        // F0  src: GUESS (low) (per-axis scale of the cross product term); name src: GUESS (low)
};
static_assert(sizeof(Struct_140b69a10_motion) == 0x100, "Struct_140b69a10_motion layout");
static_assert(offsetof(Struct_140b69a10_motion, index) == 0xDC, "Struct_140b69a10_motion::unkDC offset");
}  // namespace

extern "C" unsigned int* sub_140b69a10(
    Struct_140b69a10_motion* self /* src: GUESS (high) */,
    const Struct_140b69a10_vec4* position /* src: GUESS (high) */,
    const Struct_140b69a10_vec4* direction /* src: GUESS (high) */,
    float* projected /* src: GUESS (high) */,
    unsigned int* index /* src: GUESS (high) */) {
    // offset of the point from the reference point
    const float dx = position->x - self->centerOfMass.x;
    const float dy = position->y - self->centerOfMass.y;
    const float dz = position->z - self->centerOfMass.z;

    // dot product of the +0xE0 vector with the direction
    const float e0 = self->linearVelocity.x * direction->x;
    const float e1 = self->linearVelocity.y * direction->y;
    const float e2 = self->linearVelocity.z * direction->z;
    const float dot = e2 + (e1 + e0);

    // cross product of the direction with the offset, scaled per axis by the +0xF0 vector
    const float c0 = (direction->y * dz - direction->z * dy) * self->angularVelocity.x;
    const float c1 = (direction->z * dx - direction->x * dz) * self->angularVelocity.y;
    const float c2 = (direction->x * dy - direction->y * dx) * self->angularVelocity.z;
    const float cross = c2 + (c1 + c0);

    *projected = cross + dot;
    *index = self->index;
    return index;
}
