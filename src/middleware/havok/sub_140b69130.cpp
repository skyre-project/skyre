// name: hkpSphereMotion::getProjectedPointVelocity  // src: LE_MAP (matching code,  vtable slot 0x12 of hkpSphereMotion)
// sub_140b69130: projects a point's velocity for a sphere motion. It takes the cross product of the direction with the offset of the point from the motion centre, and writes the linear-plus-angular projection and the squared cross length scaled by the motion's factors.

#include <cstddef>
#include "types/hkpSphereMotion.h"

extern "C" float* sub_140b69130(hkpSphereMotion* self /* src: GUESS (high) */,
                                const float* position /* src: GUESS (high) */,
                                const float* direction /* src: GUESS (medium) */,
                                float* outVelocity /* src: GUESS (medium) */,
                                float* outSquared /* src: GUESS (medium) */) {
    // Offset of the point from the motion centre.
    const float offX = position[0] - ((float*)&self->motionState.sweptTransform.centerOfMass1)[0];
    const float offY = position[1] - ((float*)&self->motionState.sweptTransform.centerOfMass1)[1];
    const float offZ = position[2] - ((float*)&self->motionState.sweptTransform.centerOfMass1)[2];

    const float dirX = direction[0];
    const float dirY = direction[1];
    const float dirZ = direction[2];

    // Cross product of the direction with the offset.
    const float crossX = dirY * offZ - dirZ * offY;
    const float crossY = dirZ * offX - dirX * offZ;
    const float crossZ = dirX * offY - dirY * offX;

    // Linear term: weights dotted with the direction.
    const float linX = ((float*)&self->linearVelocity)[0] * dirX;
    const float linY = ((float*)&self->linearVelocity)[1] * dirY;
    const float linZ = ((float*)&self->linearVelocity)[2] * dirZ;
    const float linearDot = (linX + linY) + linZ;

    // Angular term: weights dotted with the cross product.
    const float angX = ((float*)&self->angularVelocity)[0] * crossX;
    const float angY = ((float*)&self->angularVelocity)[1] * crossY;
    const float angZ = ((float*)&self->angularVelocity)[2] * crossZ;
    const float angularDot = (angX + angY) + angZ;

    *outVelocity = angularDot + linearDot;

    // Squared length of the cross product, scaled and offset.
    const float sqX = crossX * crossX;
    const float sqY = crossY * crossY;
    const float sqZ = crossZ * crossZ;
    const float squaredLength = (sqX + sqY) + sqZ;
    *outSquared = squaredLength * ((float*)&self->inertiaAndMassInv)[0] + ((float*)&self->inertiaAndMassInv)[3];
    return outSquared;
}
