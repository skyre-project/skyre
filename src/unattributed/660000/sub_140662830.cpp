// name: ReleaseRefCountedRange  // src: GUESS (confidence: medium) (loops over count elements from start, each calling ElemPtr destructor that decrements a refcount at )
// sub_140662830: release a range of refcounted pointers in array *self
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140662830_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140662830_self {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140662830_self) == 0x8, "Struct_140662830_self layout");
}

namespace {
struct RefSub {
    void** vtbl;
    volatile long refCount;
    __forceinline void Release() noexcept {
        if (((_InterlockedExchangeAdd(&refCount, -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)this)->DeleteThis();
        }
    }
};

struct ElemPtr {
    char* p;
    __forceinline ~ElemPtr() noexcept {
        if (p) {
            ((RefSub*)(p + 0x20))->Release();
        }
    }
};
}  // namespace

extern "C" void sub_140662830(Struct_140662830_self* self /* src: GUESS (high) */, unsigned start /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    if (count) {
        ElemPtr* cur = (ElemPtr*)self->entries + start;  // src: GUESS (medium)
        size_t n = count;  // src: GUESS (low)
        do {
            cur->~ElemPtr();
            ++cur;
            --n;
        } while (n);
    }
}
