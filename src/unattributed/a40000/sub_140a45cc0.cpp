// name: Papyrus_ObjectReference_GetKey  // src: EXE (Papyrus native registration "ObjectReference"."GetKey")
// sub_140a45cc0: returns ((T*)sub_140301360(a3))->field_8, or null if the lookup returns null.
#include "types/REFR_LOCK.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"

// Opaque_140a45cc0_unused1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a45cc0_unused1;

extern "C" void* sub_140a45cc0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a45cc0_unused1* unused1 /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */) {
    REFR_LOCK* lock = (REFR_LOCK*)ref->GetLock();  // src: GUESS (medium) result of TESObjectREFR::GetLock
    if (lock)
        return lock->key;  // field at +0x8, no header member available
    return lock;  // src: GUESS (low)
}
