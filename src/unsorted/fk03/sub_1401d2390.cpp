// name: TESForm::GetMaterialObject  // src: GUESS (confidence: medium) (switches on form type byte at 0x1A, returns embedded material at fixed offsets for STAT and TREE for)
// Returns embedded BGSMaterialObject pointer for TESObjectSTAT (0x1A) or TESObjectTREE (0x29) forms.

namespace {
// Struct_1401d2390_form: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d2390_form {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x98];         // 128  src: SHAPE (embedded object: address only)
    unsigned char unk1C0[0x8];          // 1C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401d2390_form) == 0x1C8, "Struct_1401d2390_form layout");
}

extern "C" void* sub_1401d2390(Struct_1401d2390_form* form) {
    if (form) {
        unsigned char formType = ((char*)form)[0x1A];
        if (formType == 0x1A)
            return &form->unk1C0;
        if (formType == 0x29)
            return &form->unk128;
    }
    return nullptr;
}
