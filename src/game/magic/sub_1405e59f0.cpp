// name: ReleaseRefCountedSubobject  // src: GUESS (confidence: low) (decrements refcount at +0x28 via XADD, calls vtable slot 1 of subobject at +0x20 on periodic zero-ti)
#include <intrin.h>
#include "skd_ints.h"
#include "types/NiRefObject.h"

namespace {
// Struct_1405e59f0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e59f0_owner {
    unsigned char _pad_0[0x20];
    void* handleRefObject;                        // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e59f0_owner) == 0x30, "Struct_1405e59f0_owner layout");
}
// sub_1405e59f0: if *a1 is non-null, release the refcounted subobject at +0x20 (XADD -1 on +0x28); when (new count & 0x3FF)==0, call its vtable slot 1.
extern "C" __int64 sub_1405e59f0(s64* objectSlot /* src: GUESS (medium) */) {
    s64 result;  // src: GUESS (high)
    try {
        Struct_1405e59f0_owner* owner = (Struct_1405e59f0_owner*)(*objectSlot);  // src: GUESS (medium)
        if (owner) {
            volatile long* refCount = (volatile long*)&owner->refCount;  // src: GUESS (high)
            unsigned newCount = (unsigned)_InterlockedExchangeAdd(refCount, -1) - 1;  // src: GUESS (high)
            result = newCount;
            // Release tick: only act when the low 10 bits of the new count are zero.
            if ((newCount & 0x3FF) == 0) {
                void** subobjVtbl = (void**)owner->handleRefObject;  // src: GUESS (medium)
                ((void (*)(void*))(*(const NiRefObject_vtbl**)&owner->handleRefObject)->DeleteThis)(&owner->handleRefObject);
            }
        }
        return result;
    } catch (...) {
        throw;
    }
}
