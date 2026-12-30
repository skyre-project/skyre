// name: GFxASCharacter::GetFocusGroupMask  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.606, 1 matched callees agree; declared unsigned short GFxASCharacter::GetFocusGroupMask(void)const)
#include "types/GFxASCharacter.h"
// Opaque_140d339d0_v3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d339d0_v3;

namespace {
// Struct_140d339d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d339d0_a1 {
    unsigned char _pad_0[0x30];
    void* parent;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0xB6];
    unsigned short focusGroupMask;  // EE  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d339d0_a1) == 0xF0, "Struct_140d339d0_a1 layout");
}
extern "C" unsigned short GFxASCharacter_GetFocusGroupMask_33990(void* p);  // 140d33990

extern "C" unsigned short sub_140d339d0(GFxASCharacter* self) {
    unsigned short r = self->FocusGroupMask;
    if (r)
        return r;
    Struct_140d339d0_a1* parent = (Struct_140d339d0_a1*)self->pParent;
    r = parent->focusGroupMask;
    if (r)
        return r;
    Opaque_140d339d0_v3* unk30 = (Opaque_140d339d0_v3*)parent->parent;
    r = 0;
    if (unk30) {
        r = GFxASCharacter_GetFocusGroupMask_33990(unk30);
        parent->focusGroupMask = r;
    }
    return r;
}
