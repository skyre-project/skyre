// name: hkpMalleableConstraintData::getConstraintInfo  // src: HAVOK_SDK (vtable slot 0x12 of hkpMalleableConstraintData, declared by hkpConstraintData: void getConstraintInfo(hkpConstraintData__ConstraintInfo* infoOut))
// sub_140b79b80: calls vfunc+0x90 on this->[0x18], stores {0x18, this+0x20} into out, returns this+0x20.
#include "types/hkpMalleableConstraintData.h"
#include "types/hkpConstraintData.h"

namespace {
// Struct_140b79b80_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b79b80_a2 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140b79b80_a2) == 0x20, "Struct_140b79b80_a2 layout");
}
extern "C" void* sub_140b79b80(hkpMalleableConstraintData* a1, Struct_140b79b80_a2* a2) {
    hkpConstraintData* obj = a1->constraintData;
    obj->getConstraintInfo(a2);
    a2->unk18 = 0x18;
    a2->unk10 = &a1->atoms;
    return &a1->atoms;
}
