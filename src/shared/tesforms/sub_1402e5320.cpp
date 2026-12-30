// name: TESForm::IsValidChildOfType  // src: GUESS (confidence: low) (checks flags at +0x10, child at +0x40, child type byte at +0x1a against formType)
// Validates object self (flags at +0x10, child at +0x40, type byte at child+0x1a == formType); returns bool.
#include "types/TESObject.h"

namespace {
// Struct_1402e5320_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e5320_self {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x2C];
    void* childForm;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1402e5320_self) == 0x48, "Struct_1402e5320_self layout");
}
extern "C" int TESForm_GetEditorIDLength(void* p);  // 1402f9fe0

extern "C" bool sub_1402e5320(Struct_1402e5320_self* self /* src: GUESS (medium) */, int formType /* src: GUESS (medium) */) {
    bool valid = false;  // src: GUESS (medium)
    if (!self)
        return valid;  // src: GUESS (low)
    unsigned formFlags = self->formFlags;  // src: GUESS (medium)
    if (formFlags & 0x20)
        return valid;  // src: GUESS (low)
    if (formFlags & 0x4000)
        return valid;  // src: GUESS (low)
    TESObject* childForm = (TESObject*)self->childForm;  // src: GUESS (medium)
    if (!childForm)
        return valid;  // src: GUESS (low)
    int childFormType = childForm->formType;  // src: GUESS (medium)
    if (childFormType != formType || (formFlags & 0x4020))
        return valid;  // src: GUESS (low)
    if ((unsigned char)childFormType == 0x22) {
        // Type 0x22 needs the virtual check, with a fallback helper when it fails.
        if (!childForm->IsMarker() && !TESForm_GetEditorIDLength(self))
            return valid;  // src: GUESS (low)
    } else if ((unsigned char)(childFormType - 0x26) <= 1u) {
        return false;
    }
    return true;
}
