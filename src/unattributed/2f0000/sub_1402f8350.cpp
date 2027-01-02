// name: ReleaseRefCountedHolder  // src: GUESS (confidence: low) (atomically decrements refcount at +0x28 of the object in *holder; a low-10-bit zero test gates a vta)
// sub_1402f8350: release the refcounted object held at *a1 (count at +0x28); when the low 10 bits hit zero, call its vtable slot 1.
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

extern "C" __int64 sub_1402f8350(s64* holder /* src: GUESS (medium) */) throw(...) {
    TESObjectREFR* base = (TESObjectREFR*)*holder;  // src: GUESS (medium) pointer loaded from the holder slot
    unsigned int remaining = 0;  // src: GUESS (medium) refcount after decrement
    if (base) {
        volatile long* refCount = (volatile long*)&base->_refCount;  // src: GUESS (medium) count at +0x28
        remaining = (unsigned int)_InterlockedExchangeAdd(refCount, -1) - 1;
        if ((remaining & 0x3FF) == 0) {
            // Low 10 bits zero: dispatch the embedded object's vtable slot 1.
            char* embedded = (char*)&static_cast<BSHandleRefObject&>(*base);  // src: GUESS (low)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)embedded)->DeleteThis)(embedded);
        }
    }
    return remaining;
}
