// name: hkpBreakableConstraintData::isValid  // src: HAVOK_SDK (vtable slot 0xa of hkpBreakableConstraintData, declared by hkpConstraintData)
#include "types/hkpConstraintData.h"
#include "types/hkpBreakableConstraintData.h"
extern "C" bool* sub_140b761b0(hkpBreakableConstraintData* self, bool* outOk /* src: GUESS (high) */) {
    hkpConstraintData* obj = self->constraintData;
    obj->isValid();
    return outOk;
}
