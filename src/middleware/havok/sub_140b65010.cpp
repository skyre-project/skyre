// name: hkpRagdollConstraintData::~hkpRagdollConstraintData  // src: LE_MAP (??1hkpRagdollConstraintData@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkpRagdollConstraintData)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <stddef.h>
#include "global_names.h"  // global names

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1419f33d8[];
extern "C" char DAT_141820b98[];

namespace {
struct Obj_sub_140b65010 {
    void* __vftable;
    unsigned char _pad_8[0xF8];
    unsigned char unk100;
};
}
extern "C" void** sub_140b65010(Obj_sub_140b65010* self) {
    void** unk100 = (void**)(&self->unk100);
    unsigned long long remaining = 3;
    self->__vftable = hkpRagdollConstraintData_vftable;
    do {
        if (*unk100)
            hkReferencedObject_RemoveReference((RefObj*)*unk100);
        ++unk100;
        --remaining;
    } while (remaining);
    self->__vftable = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
