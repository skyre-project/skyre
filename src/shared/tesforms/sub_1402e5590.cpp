// name: TESForm::IsValidReferenceTarget  // src: GUESS (confidence: low) (checks flag bits, then form-type bytes at +0x1a, probes vfuncs at 0x210 and 0x1e8, returns bool)
// sub_1402e5590: validates a form-like object (flag/type checks, vfunc probes); returns bool
#include "types/TESObject.h"

namespace {
// Struct_1402e5590_form: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e5590_form {
    unsigned char _pad_0[0x10];
    unsigned int flags;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x2C];
    void* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e5590_form) == 0x48, "Struct_1402e5590_form layout");
}
extern "C" int TESForm_GetEditorIDLength(void* p);  // 1402f9fe0

extern "C" bool sub_1402e5590(Struct_1402e5590_form* form /* src: GUESS (medium) */) {
    if (!form)
        return false;
    unsigned flags = form->flags;  // src: GUESS (medium) flags at +0x10
    if (((flags >> 5) & 1) || (flags & 0x4020))
        return false;
    TESObject* formData = (TESObject*)form->baseForm;  // src: GUESS (low) pointer at +0x40 with vtable
    unsigned char formType = (unsigned char)(char)formData->formType;  // src: GUESS (medium) type byte at +0x1a
    if (formType == 0x22) {
        if ((!formData || !formData->IsMarker()) && !TESForm_GetEditorIDLength(form))
            return false;
    } else if ((unsigned char)(formType - 0x26) <= 1) {
        return false;
    }
    TESObject* typedData = (TESObject*)form->baseForm;  // src: GUESS (low) re-read of +0x40 pointer
    return typedData && (char)typedData->formType == 0x18 && ((void* (*)(void*))(*(TESObject_vtbl**)typedData)->GetWaterType)(typedData) != 0;
}
