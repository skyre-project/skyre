// name: hkpBreakableConstraintData::getConstraintInfo  // src: HAVOK_SDK (vtable slot 0x12 of hkpBreakableConstraintData, declared by hkpConstraintData: void getConstraintInfo(hkpConstraintData__ConstraintInfo* infoOut))
// Calls virtual slot 0x90 on this->[0x30], fills out-struct {+0x10 = this+0x18, +0x18 = 0x18}, returns this+0x18.
#include "types/hkpBreakableConstraintData.h"
#include "types/hkpConstraintData.h"

namespace {
// Struct_140b76710_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b76710_out {
    unsigned char _pad_0[0x10];
    void* atoms;                        // 10  src: GUESS (medium)
    int atomsSize;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140b76710_out) == 0x20, "Struct_140b76710_out layout");
}
extern "C" void* sub_140b76710(hkpBreakableConstraintData* self, Struct_140b76710_out* out) {
    hkpConstraintData* obj = self->constraintData;
    obj->getConstraintInfo(out);
    out->atomsSize = 0x18;
    out->atoms = &self->atoms;
    return &self->atoms;
}
