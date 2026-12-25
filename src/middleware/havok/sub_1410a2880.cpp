// name: hkpConstraintProjectorInternal::compareError  // src: LE_MAP (hkpConstraintProjector.obj: compareError, the sort order HK_SORT_PER_ERROR of hkpConstraintProjectorInternal::project)
// sub_1410a2880: the constraint projector's sort order by error: b comes first when its squared linear plus angular
// error is larger than a's.
#include "havok_constraint_projector.h"

typedef hkpConstraintProjectorInternal::ConstraintData ConstraintData;

namespace {
__forceinline float SquaredError(const ConstraintData* constraint) {
    return hksimd::Dot3(constraint->linearError, constraint->linearError) + hksimd::Dot3(constraint->angularError, constraint->angularError);
}
}  // namespace

extern "C" bool sub_1410a2880(const ConstraintData* a /* src: GUESS (high) */, const ConstraintData* b /* src: GUESS (high) */) {
    const float errorA = SquaredError(a);
    const float errorB = SquaredError(b);
    return errorB > errorA;
}
