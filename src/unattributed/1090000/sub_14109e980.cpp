// name: ReleaseRefRange  // src: GUESS (confidence: medium) (decrements refcounts over an index range, frees at zero)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14109e980_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109e980_array {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14109e980_array) == 0x8, "Struct_14109e980_array layout");
}

struct RcObj {
    void** vt;
    volatile long rc;
};

extern "C" long long sub_14109e980(Struct_14109e980_array* array /* src: GUESS (medium) */, unsigned int first /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    long long result = first;
    if (count) {
        RcObj** slot = (RcObj**)array->entries + first;  // src: GUESS (medium)
        u64 remaining = count;  // src: GUESS (high)
        do {
            RcObj* obj = *slot;  // src: GUESS (medium)
            if (obj) {
                // Drop one reference; the last release calls the object's vtable slot 1 (destructor-like).
                result = (unsigned int)_InterlockedExchangeAdd(&obj->rc, -1);
                if ((unsigned int)result == 1)
                    result = ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
            }
            ++slot;
            --remaining;
        } while (remaining);
    }
    return result;
}
