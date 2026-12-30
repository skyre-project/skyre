// name: TESForm::IsObjectUsable  // src: GUESS (confidence: low) (checks flag mask at +0x10, child type byte at +0x1a, returns boolean validity; no callers to confirm)
// sub_1402e53c0: validity/type check on an object (flags at +0x10, child at +0x40, type byte at child+0x1a).
#include "types/TESObject.h"

namespace {
// Struct_1402e53c0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e53c0_obj {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x2C];
    void* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402e53c0_obj) == 0x48, "Struct_1402e53c0_obj layout");
}
extern "C" int TESForm_GetEditorIDLength(void* p);  // 1402f9fe0

extern "C" char sub_1402e53c0(Struct_1402e53c0_obj* obj /* src: GUESS (high) */) {
    if (!obj)
        return 0;
    if (obj->formFlags & 0x4020)
        return 0;
    TESObject* child = (TESObject*)obj->baseForm;  // src: GUESS (medium) child object at +0x40
    if (child) {
        if ((char)child->formType == 0x1c)
            return 0;
    }
    unsigned char childType = (unsigned char)(char)child->formType;  // src: GUESS (medium) type byte at child+0x1a
    if (childType == 0x22) {
        if ((!child || !child->IsMarker()) && !TESForm_GetEditorIDLength(obj))
            return 0;
    } else if ((unsigned char)(childType - 0x26) <= 1) {
        return 0;
    }
    return 1;
}
