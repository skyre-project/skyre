// name: BGSMenuDisplayObject::GetFormAsMenuDisplayObject  // src: FO4_PDB (BGSMenuDisplayObject::GetFormAsMenuDisplayObject, Diaphora partial match (Local affinity, ratio 0.873), agrees with candidate rank 1)
// sub_1401d90d0: returns this+0x30 if byte[+0x1A] is 0x12/0x77, else this+0xA0 if sub_1401e71b0((TESForm*)this) is true, else null.
#include "types/BGSMenuDisplayObject.h"
#include "types/TESForm.h"

namespace {
// Struct_1401d90d0_form: a record only this function uses (the form viewed as its derived class; the component addresses it returns); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1401d90d0_form {
    unsigned char _pad_0[0x30];
    unsigned char displayObject[0x70];          // 30  src: SHAPE (embedded object: address only; form types 0x12/0x77); name src: GUESS (medium)
    unsigned char magicDisplayObject[0x8];           // A0  src: SHAPE (embedded object: address only; when sub_1401e71b0 holds); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d90d0_form) == 0xA8, "Struct_1401d90d0_form layout");
}

extern "C" BGSMenuDisplayObject* /* src: FO4_PDB */ sub_1401d90d0(TESForm* apForm /* name src: FO4_PDB */) {
    if (apForm) {
        uint8_t formType = apForm->formType;
        // 0x12 and 0x77 are the form types whose data sits at +0x30
        if (formType == 0x12 || formType == 0x77)
            return (BGSMenuDisplayObject*)(((Struct_1401d90d0_form*)apForm)->displayObject);
        if (apForm->TESForm::IsMagicItem())
            return (BGSMenuDisplayObject*)(((Struct_1401d90d0_form*)apForm)->magicDisplayObject);
    }
    return nullptr;
}
