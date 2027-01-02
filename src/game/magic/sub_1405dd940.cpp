// name: ReleaseMagicObjectRef  // src: GUESS (confidence: low) (decrements refcount at +0x28 and calls vslot 1 on +0x20 subobject when count hits a 0x400 boundary)
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

// Refcount release on *slot's +0x20 subobject; when (newcount & 0x3FF)==0, calls its vslot 1.
extern "C" __int64 sub_1405dd940(s64* slot /* src: GUESS (medium) */) throw(...) {
    __int64 newCount;  // src: GUESS (medium)
    TESObjectREFR* owner = (TESObjectREFR*)(*slot);  // src: GUESS (medium)
    if (owner) {
        volatile long* refcount = (volatile long*)&owner->_refCount;  // src: GUESS (medium)
        newCount = (unsigned int)(_InterlockedExchangeAdd(refcount, -1) - 1);
        if ((newCount & 0x3FF) == 0) {
            char* subobj = (char*)&static_cast<BSHandleRefObject&>(*owner);  // src: GUESS (medium)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)subobj)->DeleteThis)(subobj);
        }
        return newCount;  // src: GUESS (low)
    }
    return newCount;  // src: GUESS (low)
}
