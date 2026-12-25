// name: _accessConstraintPivotB  // src: LE_MAP (?_accessConstraintPivotB@@YAPAVhkVector4@@PBVhkpConstraintInstance@@@Z, matched by unique string "Unsupported type of constraint in rag doll.")
// The place in the second body's space where a constraint holds it; null for a type that ragdolls don't use.
#include "havok_constraint_pivots.h"

extern "C" clib::hkVector4f* sub_1410c74b0(const hkpConstraintInstance* constraint) {
    hkpConstraintData* data = constraint->data;
    switch (data->getType()) {
    case havok::kConstraintBallAndSocket:
        return havok::VectorAt(data, 0x40);
    case havok::kConstraintHinge:
    case havok::kConstraintLimitedHinge:
    case havok::kConstraintPrismatic:
    case havok::kConstraintRagdoll:
        return havok::VectorAt(data, 0xA0);  // the last column of a transform
    case havok::kConstraintStiffSpring:
        return havok::VectorAt(data, 0x30);  // the first body's, as in sub_1410c73d0
    }
    havok::WarnWrongConstraint("Unsupported type of constraint in rag doll.", 0xE5);
    return nullptr;
}
