// name: NiHalfSpaceBV_TestMovingCapsule  // src: GUESS (confidence: medium) (the fourth argument's fields +24, +30 and +3C are NiCapsuleBV's origin, direction and radius; a3 and a5 are only used as a difference times the first argument)
// Tells whether a moving capsule touches the solid side of a moving half space within the given time.
#include "types/NiCapsuleBV.h"
#include "types/NiHalfSpaceBV.h"
#include "types/NiPoint3.h"

extern "C" bool sub_140f3a2c0(float time, const NiHalfSpaceBV* plane, const NiPoint3* planeVelocity, const NiCapsuleBV* capsule, const NiPoint3* capsuleVelocity) {
    const float normalY = plane->planeNormal.y;

    // Distances of the capsule's two end points from the plane; negative is the empty side.
    const float originDistance = normalY * capsule->capsuleOrigin.y + plane->planeNormal.x * capsule->capsuleOrigin.x +
                                 plane->planeNormal.z * capsule->capsuleOrigin.z - plane->planeConstant;  // src: GUESS (medium)
    if (originDistance >= -capsule->capsuleRadius)
        return true;
    const float endDistance = normalY * capsule->capsuleDirection.y + plane->planeNormal.x * capsule->capsuleDirection.x +
                              plane->planeNormal.z * capsule->capsuleDirection.z + originDistance;  // src: GUESS (medium)
    if (endDistance >= -capsule->capsuleRadius)
        return true;

    // Not touching now: see how far the capsule gets towards the plane.
    const float closingSpeed = (capsuleVelocity->y - planeVelocity->y) * normalY +
                               (capsuleVelocity->x - planeVelocity->x) * plane->planeNormal.x +
                               (capsuleVelocity->z - planeVelocity->z) * plane->planeNormal.z;  // src: GUESS (medium)
    if (closingSpeed <= 0.0f)
        return false;
    const float reach = closingSpeed * time + capsule->capsuleRadius;  // src: GUESS (medium)
    return originDistance >= -reach || endDistance >= -reach;
}
