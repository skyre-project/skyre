// name: Papyrus_ObjectReference_GetFactionOwner  // src: EXE (Papyrus native registration "ObjectReference"."GetFactionOwner")
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"

// Opaque_140a45b90_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a45b90_unused2;
extern "C" TESForm* ExtraDataList_GetOwner(void* self);  // 140164570
// Returns the object at a3+0x70 only when its type byte at +0x1a is 0x0b; otherwise null.
extern "C" TESForm* sub_140a45b90(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a45b90_unused2* unused2 /* src: GUESS (low) */, TESObjectREFR* base /* src: GUESS (low) */) {
    TESForm* result = 0;  // src: GUESS (medium)
    TESForm* obj = ExtraDataList_GetOwner(&base->extraList);  // src: GUESS (medium) (extraList at 0x70)
    if (obj && obj->formType == 0x0b)
        result = obj;
    return result;
}
