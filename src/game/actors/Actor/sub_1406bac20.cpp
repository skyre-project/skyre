// name: ReleaseRefCountedSlot  // src: GUESS (confidence: medium) (decrements refcount at +8 via interlocked add, calls vfunc[1] when the count hits one)
// sub_1406bac20: release a refcounted object held through a pointer slot (dec at +8, vfunc[1] on last ref)
#include <windows.h>
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
struct Struct_1406bac20_obj;
}

namespace {
// Struct_1406bac20_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406bac20_slot {
    Struct_1406bac20_obj* refTarget;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1406bac20_slot) == 0x8, "Struct_1406bac20_slot layout");
}

extern "C" long long sub_1406bac20(Struct_1406bac20_slot* slot /* src: GUESS (high) */) {
    long long ret = 0;  // src: GUESS (medium)
    try {
        char* obj = (char*)slot->refTarget;  // src: GUESS (medium)
        if (obj) {
            // Atomically decrement the refcount at +8; the old value decides whether to destroy.
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)(obj + 8), -1);
            if ((int)ret == 1) {
                typedef long long (*fn_t)(void*);
                ret = ((fn_t)(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);  // last reference: vfunc[1]
            }
        }
    } catch (...) {
        throw;
    }
    return ret;  // src: GUESS (low)
}
