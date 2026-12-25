// name: Papyrus_ObjectReference_GetLockLevel  // src: EXE (Papyrus native registration "ObjectReference"."GetLockLevel")
// sub_140a45cf0: if sub_140301360(a3) is non-null, tail-call sub_140180cd0(result, a3); else return null.
#include "types/REFR_LOCK.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
extern "C" unsigned char* REFR_LOCK_GetLevel(void* p, TESObjectREFR* other);  // 140180cd0

// Returns the lock from TESObjectREFR::GetLock; if present, passes it on with the refr.
extern "C" unsigned char* sub_140a45cf0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, long long unused2 /* src: GUESS (low) */, TESObjectREFR* refr /* src: GUESS (medium) */) {
    REFR_LOCK* lock = (REFR_LOCK*)refr->GetLock();  // src: GUESS (medium) [retyped lock -> REFR_LOCK: GUESS (confidence: medium), read off the code]
    if (lock)
        return REFR_LOCK_GetLevel(lock, refr);  // src: GUESS (low)
    return (unsigned char*)lock;  // src: GUESS (low)
}
