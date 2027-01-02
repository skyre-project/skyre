// name: CheckConstraintType  // src: GUESS (confidence: high) (what the code does, for hkaRagdollUtils)
// Can this constraint be used in a ragdoll?
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_constraint_pivots.h"

extern "C" bool sub_1410c75a0(const hkpConstraintInstance* constraint, bool warn) {
    switch (constraint->data->getType()) {
    case havok::kConstraintBallAndSocket:
    case havok::kConstraintHinge:
    case havok::kConstraintLimitedHinge:
    case havok::kConstraintPrismatic:
    case havok::kConstraintRagdoll:
    case havok::kConstraintStiffSpring:
        return true;
    }
    if (warn) havok::WarnWrongConstraint("Unsupported type of constraint in rag doll", 0x80);
    return false;
}
