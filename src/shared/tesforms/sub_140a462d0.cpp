// name: Papyrus_ObjectReference_IsLocked  // src: EXE (Papyrus native registration "ObjectReference"."IsLocked")
// sub_140a462d0: returns (sub_140301360(a3) ? (byte[+0x10] & 1) : 0)
#include "types/REFR_LOCK.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
struct Opaque_140a462d0_extra;

extern "C" char sub_140a462d0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a462d0_extra* extra /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */) {
    REFR_LOCK* lock = (REFR_LOCK*)ref->GetLock();  // src: GUESS (medium) lock record of ref
    if (lock)
        return lock->flags & 1;
    return 0;
}
