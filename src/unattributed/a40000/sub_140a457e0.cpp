// name: Papyrus_ObjectReference_GetActorOwner  // src: EXE (Papyrus native registration "ObjectReference"."GetActorOwner")
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <intrin.h>

// Opaque_140a457e0_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a457e0_unusedArg2;
// Returns sub_140164570(a3+0x70) if non-null with byte [+0x1a]==0x2b, else null.
extern "C" TESForm* ExtraDataList_GetOwner(void* self);  // 140164570

extern "C" TESForm* sub_140a457e0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a457e0_unusedArg2* unusedArg2 /* src: GUESS (low) */, TESObjectREFR* owner /* src: GUESS (low) */) {
    TESForm* result = 0;  // src: GUESS (high)
    _ReadWriteBarrier();
    TESForm* child = ExtraDataList_GetOwner(&owner->extraList);  // src: GUESS (medium)
    if (child && child->formType == 0x2b) result = child;
    return result;
}
