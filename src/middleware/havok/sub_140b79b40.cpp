// name: hkpMalleableConstraintData::isValid  // src: HAVOK_SDK (vtable slot 0xa of hkpMalleableConstraintData, declared by hkpConstraintData)
// Thunk: call vfunc+0x50 on this->inner (+0x18), return outOk unchanged.
#include "types/hkpConstraintData.h"
#include "types/hkpMalleableConstraintData.h"
extern "C" bool* sub_140b79b40(hkpMalleableConstraintData* self, bool* outOk /* src: GUESS (high) */) {
    hkpConstraintData* inner = self->constraintData;
    inner->isValid();
    return outOk;
}
