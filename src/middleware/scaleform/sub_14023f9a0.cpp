// name: `anonymous namespace'::GetArmorInSlotFunctor::Visit  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of InventoryChanges::IItemChangeVisitor; 10 of 10 other sourced functions in this slot have the name)
// sub_14023f9a0: conditionally latch *a2 into a1+0x10 when type byte==0x1A and sub_1401d2170 accepts; return slot==0
#include "types/_A0x3f954fdf__GetArmorInSlotFunctor.h"

namespace {
// Struct_14023f9a0_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023f9a0_v {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x195];
    unsigned char bipedForm[0x8];  // 1B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14023f9a0_v) == 0x1B8, "Struct_14023f9a0_v layout");
}
extern "C" bool BGSBipedObjectForm_FillsBipedSlot(char* p, unsigned int v);  // 1401d2170

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14023f9a0(_A0x3f954fdf__GetArmorInSlotFunctor* self, char** itemRef /* src: GUESS (medium) */) {
    Struct_14023f9a0_v* v = (Struct_14023f9a0_v*)*itemRef;
    if (v->formType == 0x1A && BGSBipedObjectForm_FillsBipedSlot((char*)&v->bipedForm, self->unk08)) {
        self->unk10 = v;
    }
    return (unsigned int)(bool)(self->unk10 == nullptr);
}
