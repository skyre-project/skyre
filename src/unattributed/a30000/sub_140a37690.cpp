// name: Papyrus_Form_GetGoldValue  // src: EXE (Papyrus native registration "Form"."GetGoldValue")
// Virtual slot +0x160 on arg3; if non-null, tail-call sub_1401f3560 on its +0x40 field, else on arg3.
#include "types/TESObjectREFR.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
struct TESObjectWEAP;
struct Opaque_140a37690_target;

// Opaque_140a37690_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a37690_unused2;
extern "C" int TESValueForm_GetFormValue(TESObjectWEAP* f);  // 1401f3560

extern "C" int sub_140a37690(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a37690_unused2* unused2 /* src: GUESS (low) */, TESForm* obj /* src: GUESS (medium) */) {
    Opaque_140a37690_target* target = (Opaque_140a37690_target*)obj;  // src: GUESS (medium)
    TESObjectREFR* child = obj->AsReference2();  // src: GUESS (medium)
    if (child)
        target = (Opaque_140a37690_target*)(*(void**)&child->data.objectReference);
    return TESValueForm_GetFormValue((TESObjectWEAP*)target);
}
