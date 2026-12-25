// name: hkpSphereMotion::getProjectedPointVelocity  // src: LE_MAP (matching code,  vtable slot 0x12 of hkpSphereMotion)
// sub_140b69130: projects a point's velocity for a sphere motion. It takes the cross product of the direction with the offset of the point from the motion centre, and writes the linear-plus-angular projection and the squared cross length scaled by the motion's factors.

#include <cstddef>

namespace {
// Struct_140b69130_motion: the fields this function reads of the sphere motion (unk<offset> where no name is known); src: SHAPE (a view of the motion object, class not known)
struct Struct_140b69130_motion {
    unsigned char _pad_0[0x70];
    float center[4];  // 70  // src: GUESS (confidence: medium) (the centre the offset is measured from)
    unsigned char _pad_80[0x50];
    float squaredScale[4];              // D0  // src: GUESS (confidence: low) (lane 0 scales the squared cross length, lane 3 is added to it)
    float linearWeight[4];              // E0  // src: GUESS (confidence: low) (dotted with the direction)
    float angularWeight[4];             // F0  // src: GUESS (confidence: low) (dotted with the cross product)
};
static_assert(sizeof(Struct_140b69130_motion) == 0x100, "Struct_140b69130_motion layout");
static_assert(offsetof(Struct_140b69130_motion, center) == 0x70, "center offset");
static_assert(offsetof(Struct_140b69130_motion, squaredScale) == 0xD0, "squaredScale offset");
static_assert(offsetof(Struct_140b69130_motion, linearWeight) == 0xE0, "linearWeight offset");
static_assert(offsetof(Struct_140b69130_motion, angularWeight) == 0xF0, "angularWeight offset");
}  // namespace

extern "C" float* sub_140b69130(Struct_140b69130_motion* self /* src: GUESS (high) */,
                                const float* position /* src: GUESS (high) */,
                                const float* direction /* src: GUESS (medium) */,
                                float* outVelocity /* src: GUESS (medium) */,
                                float* outSquared /* src: GUESS (medium) */) {
    // Offset of the point from the motion centre.
    const float offX = position[0] - self->center[0];
    const float offY = position[1] - self->center[1];
    const float offZ = position[2] - self->center[2];

    const float dirX = direction[0];
    const float dirY = direction[1];
    const float dirZ = direction[2];

    // Cross product of the direction with the offset.
    const float crossX = dirY * offZ - dirZ * offY;
    const float crossY = dirZ * offX - dirX * offZ;
    const float crossZ = dirX * offY - dirY * offX;

    // Linear term: weights dotted with the direction.
    const float linX = self->linearWeight[0] * dirX;
    const float linY = self->linearWeight[1] * dirY;
    const float linZ = self->linearWeight[2] * dirZ;
    const float linearDot = (linX + linY) + linZ;

    // Angular term: weights dotted with the cross product.
    const float angX = self->angularWeight[0] * crossX;
    const float angY = self->angularWeight[1] * crossY;
    const float angZ = self->angularWeight[2] * crossZ;
    const float angularDot = (angX + angY) + angZ;

    *outVelocity = angularDot + linearDot;

    // Squared length of the cross product, scaled and offset.
    const float sqX = crossX * crossX;
    const float sqY = crossY * crossY;
    const float sqZ = crossZ * crossZ;
    const float squaredLength = (sqX + sqY) + sqZ;
    *outSquared = squaredLength * self->squaredScale[0] + self->squaredScale[3];
    return outSquared;
}
