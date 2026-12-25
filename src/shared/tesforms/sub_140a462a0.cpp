// name: Papyrus_ObjectReference_IsLockBroken  // src: EXE (Papyrus native registration "ObjectReference"."IsLockBroken")
// sub_140a462a0: r = sub_140301360(a3); return r ? sub_140180d60(r) : 0;
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/REFR_LOCK.h"
struct REFR_LOCK;

// Opaque_140a462a0_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a462a0_unusedArg2;
extern "C" bool REFR_LOCK_IsBroken(REFR_LOCK* p);  // 140180d60

// Returns the result of sub_140180d60 on the refr's lock, or 0 if it has none.
extern "C" char sub_140a462a0(BSScript__Internal__VirtualMachine* unusedArg1 /* src: GUESS (low) */, Opaque_140a462a0_unusedArg2* unusedArg2 /* src: GUESS (low) */, TESObjectREFR* self /* src: GUESS (medium) */) {
    REFR_LOCK* lock = (REFR_LOCK*)(self->GetLock());  // src: GUESS (high)
    if (lock)
        return REFR_LOCK_IsBroken(lock);
    return 0;
}
