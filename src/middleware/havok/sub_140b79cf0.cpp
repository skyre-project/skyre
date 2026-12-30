// name: hkpMalleableConstraintData::getRuntimeInfo  // src: HAVOK_SDK (vtable slot 0xc of hkpMalleableConstraintData, declared by hkpConstraintData: void getRuntimeInfo(bool wantRuntime, hkpConstraintData__RuntimeInfo* infoOut))
// Forwards a virtual call at vtable slot +0x60 on the object at self->+0x18 and returns its result.
#include "types/hkpMalleableConstraintData.h"
#include "types/hkpConstraintData.h"
extern "C" void* sub_140b79cf0(hkpMalleableConstraintData* self /* src: GUESS (high) */, bool wantRuntime, void* infoOut) {
    try {
        hkpConstraintData* obj = self->constraintData;
        return ((void* (*)(hkpConstraintData*, bool, void*))(*(const hkpConstraintData_vtbl**)obj)->getRuntimeInfo)(obj, wantRuntime, infoOut);
    } catch (...) {
        throw;
    }
}
