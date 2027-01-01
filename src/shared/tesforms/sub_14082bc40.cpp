// name: ReleaseRefCountedRange  // src: GUESS (confidence: medium) (loops 16-byte entries from self's data pointer, decrements refcount at obj+8 via InterlockedExchange)
#include <intrin.h>
#include "skd_ints.h"
#include "types/NiRefObject.h"

namespace {
// Struct_14082bc40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082bc40_self {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14082bc40_self) == 0x8, "Struct_14082bc40_self layout");
}

// Releases a run of refcounted entries (16-byte stride) starting at idx; calls vfunc+8 on last release.
extern "C" void sub_14082bc40(Struct_14082bc40_self* self, unsigned int startIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) noexcept {
    if (!count)
        return;
    char* ent = (char*)self->entries + ((unsigned long long)startIndex << 4);  // src: GUESS (medium) (current 16-byte entry)
    u64 n = count;  // src: GUESS (high) (loop counter, counts down to zero)
    do {
        NiRefObject* obj = (NiRefObject*)*(volatile long**)ent;  // src: GUESS (medium) (refcounted object stored in entry)
        if (obj) {
            long old = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);  // src: GUESS (high) (refcount value before decrement)
            if (old == 1)
                obj->DeleteThis();
        }
        ent += 16;
        n--;
    } while (n);
}
