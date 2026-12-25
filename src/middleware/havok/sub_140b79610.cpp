// name: hkpGenericConstraintData::buildJacobian  // src: HAVOK_SDK (vtable slot 0xf of hkpGenericConstraintData, declared by hkpConstraintData: void buildJacobian(hkpConstraintQueryIn* in, hkpConstraintQueryOut* out))
#include "types/hkpConstraintQueryIn.h"
#include "types/hkpGenericConstraintData.h"
#include "types/hkpConstraintQueryOut.h"
extern "C" void hkBeginConstraints(hkpConstraintQueryIn*, hkpConstraintQueryOut*, unsigned long long, int);  // 140c228b0
extern "C" long long hkpGenericConstraintData_hatchScheme(void*, void*, void*, void*);  // 140b78b10

// Forwards to sub_140c228b0(a2, a3, *(a2+0x78), 8), then tail-calls sub_140b78b10(a1, a1+0x30, a2, a3).
extern "C" long long sub_140b79610(hkpGenericConstraintData* self, hkpConstraintQueryIn* constraintQueryIn, hkpConstraintQueryOut* out) {
    hkBeginConstraints(constraintQueryIn, out, (unsigned long long)constraintQueryIn->constraintRuntime, 8);
    return hkpGenericConstraintData_hatchScheme(self, &self->scheme, constraintQueryIn, out);
}
