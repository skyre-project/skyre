// name: hkpConstraintProjectorInternal::compareMass  // src: LE_MAP (hkpConstraintProjector.obj: compareMass, the sort order HK_SORT_PER_MASS of hkpConstraintProjectorInternal::project)
// sub_1410a2930: the constraint projector's sort order by mass: b comes first when its two bodies' inverse masses add
// up to more than a's.
#include "havok_constraint_projector.h"

typedef hkpConstraintProjectorInternal::ConstraintData ConstraintData;

extern "C" bool sub_1410a2930(const ConstraintData* a /* src: GUESS (high) */, const ConstraintData* b /* src: GUESS (high) */) {
    const float invMassA = a->bodyB->invMass + a->bodyA->invMass;
    const float invMassB = b->bodyB->invMass + b->bodyA->invMass;
    return invMassB > invMassA;
}
