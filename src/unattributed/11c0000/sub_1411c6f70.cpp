// name: ReleaseRefCountedRange  // src: GUESS (confidence: medium) (loops count entries from start in array at self+8, atomically decrements each refcount, calls vtbl[0)
#include <intrin.h>
#include "skd_ints.h"
#include "polymorphic_object.h"

namespace {
// Struct_1411c6f70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c6f70_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c6f70_self) == 0x10, "Struct_1411c6f70_self layout");
}

// sub_1411c6f70: release a run of `count` refcounted pointers starting at
// index `start` of the array at +8. Each non-null entry drops its refcount
// (+8, atomic); when it reaches zero the object's vtbl[0] runs with flag 1.
extern "C" void sub_1411c6f70(Struct_1411c6f70_self* self /* src: GUESS (low) */, unsigned int start /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (count == 0)
        return;
    u64 remaining = count;  // src: GUESS (high)
    unsigned long long* entry = (unsigned long long*)(self->entries + (unsigned long long)start * 8);  // src: GUESS (high)
    do {
        unsigned long long* obj = (unsigned long long*)*entry;  // src: GUESS (medium)
        if (obj != 0) {
            // Atomic decrement of the refcount at +8; last reference runs the destructor slot.
            long refCountBefore = _InterlockedExchangeAdd((volatile long*)(obj + 1), -1);  // src: GUESS (high)
            if (refCountBefore == 1)
                ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
        ++entry;
        --remaining;
    } while (remaining != 0);
}
