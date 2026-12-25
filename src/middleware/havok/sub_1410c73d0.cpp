// name: _accessConstraintPivotA  // src: GUESS (confidence: high) (LE_MAP has _accessConstraintPivotB for sub_1410c74b0, the same with the other body)
// The place in the first body's space where a constraint holds it; null for a type that ragdolls don't use.
#include "havok_constraint_pivots.h"

extern "C" clib::hkVector4f* sub_1410c73d0(const hkpConstraintInstance* constraint) {
    hkpConstraintData* data = constraint->data;
    switch (data->getType()) {
    case havok::kConstraintBallAndSocket:
    case havok::kConstraintStiffSpring:
        return havok::VectorAt(data, 0x30);
    case havok::kConstraintHinge:
    case havok::kConstraintLimitedHinge:
    case havok::kConstraintPrismatic:
    case havok::kConstraintRagdoll:
        return havok::VectorAt(data, 0x60);  // the last column of a transform
    }
    havok::WarnWrongConstraint("Unsupported type of constraint in rag doll", 0xB3);
    return nullptr;
}
