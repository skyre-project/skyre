// name: ReleaseSubObjectRef  // src: GUESS (confidence: low) (decrements refcount at owner's +0x20 subobject via interlocked add, then calls vtable slot 1 when co)
// sub_1402d1a80: release a refcounted sub-object at *a1+0x20; on low-10-bit zero, tail-return its vtable slot 1 result.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1402d1a80_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d1a80_sub {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d1a80_sub) == 0xC, "Struct_1402d1a80_sub layout");
}

extern "C" long long sub_1402d1a80(s64* owner /* src: GUESS (low) */) {
    try {
        long long base = *owner;  // src: GUESS (low)
        if (base) {
            Struct_1402d1a80_sub* sub = (Struct_1402d1a80_sub*)(base + 0x20);  // src: GUESS (medium)
            unsigned newRefCount = (unsigned)_InterlockedExchangeAdd((volatile long*)&sub->refCount, -1) - 1;  // src: GUESS (medium)
            // Low 10 bits are checked, not the full count: the release runs only when they reach zero.
            if ((newRefCount & 0x3FF) == 0) {
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)sub)->DeleteThis)(sub);
            }
            return newRefCount;
        }
        return 0;
    } catch (...) {
        throw;
    }
}
