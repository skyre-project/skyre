// name: ReleaseRefCountedSubobject  // src: GUESS (confidence: low) (decrements refcount at +0x28 via XADD, calls vtable slot 1 of subobject at +0x20 on periodic zero-ti)
#include <intrin.h>
#include "skd_ints.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"

// sub_1405e59f0: if *a1 is non-null, release the refcounted subobject at +0x20 (XADD -1 on +0x28); when (new count & 0x3FF)==0, call its vtable slot 1.
extern "C" __int64 sub_1405e59f0(s64* objectSlot /* src: GUESS (medium) */) throw(...) {
    s64 result;  // src: GUESS (high)
    {
        TESObjectREFR* owner = (TESObjectREFR*)(*objectSlot);  // src: GUESS (medium)
        if (owner) {
            volatile long* refCount = (volatile long*)&owner->_refCount;  // src: GUESS (high)
            unsigned newCount = (unsigned)_InterlockedExchangeAdd(refCount, -1) - 1;  // src: GUESS (high)
            result = newCount;
            // Release tick: only act when the low 10 bits of the new count are zero.
            if ((newCount & 0x3FF) == 0) {
                void** subobjVtbl = (void**)(*(void **)&static_cast<BSHandleRefObject&>(*owner));  // src: GUESS (medium)
                ((void (*)(void*))(*(const NiRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*owner))->DeleteThis)((void **)&static_cast<BSHandleRefObject&>(*owner));
            }
        }
        return result;
    }
}
