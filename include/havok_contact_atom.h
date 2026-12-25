// havok_contact_atom.h -- hkpSimpleContactConstraintAtom, the solver's description of the contact between two bodies. One block holds the
// head (0x30 bytes), the reserved contact points (0x20 bytes each) and then the properties of every point, whose size depends on
// the user data the bodies want.
// Field names src: HAVOK_SDK (hkContactPointMaterial, hkpContactPointProperties); helpers src: GUESS (confidence: high) (what the code does)
#pragma once
#include <stddef.h>
#include "types/hkContactPoint.h"
#include "types/hkpConstraintOwner.h"
#include "types/hkConstraintInternal.h"
#include "types/hkpSimpleContactConstraintAtom.h"

namespace havok {

struct ContactPointProperties {  // the start of hkpContactPointProperties
    unsigned long long solverResults;  // 00  the impulse and what the solver keeps for itself
    unsigned long long userData;       // 08
    unsigned char friction;            // 10
    unsigned char restitution;         // 11
    unsigned char maxImpulse;          // 12  0: no limit
    unsigned char flags;               // 13
    unsigned int pad14;                // 14
};
static_assert(offsetof(ContactPointProperties, flags) == 0x13, "hkpContactPointProperties layout");

constexpr unsigned char kContactIsNew = 1;
constexpr unsigned char kContactUsesSolverPath2 = 2;  // solved together with the point in front of it

__forceinline hkContactPoint* ContactPoints(hkpSimpleContactConstraintAtom* atom) { return (hkContactPoint*)(atom + 1); }

__forceinline ContactPointProperties* PropertiesOf(hkpSimpleContactConstraintAtom* atom, int point) {
    char* first = (char*)(ContactPoints(atom) + atom->numReservedContactPoints);
    return (ContactPointProperties*)(first + point * atom->contactPointPropertiesStriding);
}

// What the last of `numPoints` contact points adds to the work of the solver. The points are solved in pairs, and a second point
// makes a friction around the normal necessary.
__forceinline hkpConstraintInfo CostOfLastPoint(int numPoints) {
    hkpConstraintInfo cost = {};
    if (numPoints == 2) {
        cost.sizeOfSchemas = 0x30;
        cost.numSolverResults = 1;
        cost.numSolverElemTemps = 1;
    }
    cost.sizeOfSchemas += numPoints & 1 ? 0x30 : 0x40;
    ++cost.numSolverResults;
    ++cost.numSolverElemTemps;
    return cost;
}

}  // namespace havok
