// name: TESForm::UpdateIfNotFlagged  // src: GUESS (confidence: low) (derefs holder to object, tests flags+0x10 bit 3, conditionally calls vfunc +0x98, returns 1)
// sub_1401fc430: if (**a1)->flags+0x10 bit 3 is clear, call its vfunc +0x98; return 1.
#include "types/TESForm.h"

namespace {
// Struct_1401fc430_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401fc430_holder {
    void* form;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fc430_holder) == 0x8, "Struct_1401fc430_holder layout");
}

namespace {
// Struct_1401fc430_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fc430_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESForm)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401fc430_obj) == 0x18, "Struct_1401fc430_obj layout");
}
extern "C" int sub_1401fc430(Struct_1401fc430_holder* holder /* src: GUESS (low) */) {
    Struct_1401fc430_obj* obj = (Struct_1401fc430_obj*)holder->form;  // src: GUESS (medium)
    // Bit 3 of the flags word at +0x10 gates the vfunc call at slot +0x98.
    if (((obj->formFlags >> 3) & 1) == 0)
        ((TESForm*)obj)->InitItemImpl();
    return 1;
}
