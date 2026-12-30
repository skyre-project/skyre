// name: ReleaseRefCountedHolder  // src: GUESS (confidence: low) (atomically decrements refcount at +0x28 of the object in *holder; a low-10-bit zero test gates a vta)
// sub_1402f8350: release the refcounted object held at *a1 (count at +0x28); when the low 10 bits hit zero, call its vtable slot 1.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1402f8350_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402f8350_base {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f8350_base) == 0x30, "Struct_1402f8350_base layout");
}

extern "C" __int64 sub_1402f8350(s64* holder /* src: GUESS (medium) */) {
    try {
        Struct_1402f8350_base* base = (Struct_1402f8350_base*)*holder;  // src: GUESS (medium) pointer loaded from the holder slot
        unsigned int remaining = 0;  // src: GUESS (medium) refcount after decrement
        if (base) {
            volatile long* refCount = (volatile long*)&base->refCount;  // src: GUESS (medium) count at +0x28
            remaining = (unsigned int)_InterlockedExchangeAdd(refCount, -1) - 1;
            if ((remaining & 0x3FF) == 0) {
                // Low 10 bits zero: dispatch the embedded object's vtable slot 1.
                char* embedded = (char*)&base->handleRefObject;  // src: GUESS (low)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)embedded)->DeleteThis)(embedded);
            }
        }
        return remaining;
    } catch (...) {
        throw;
    }
}
