// name: ReleaseRefcountedEntryRange  // src: GUESS (confidence: medium) (loops n entries from start, atomically decrements refcount at +8, calls deleting dtor at zero)
// sub_14079abe0 -- release `n` consecutive refcounted entries of the pointer array at self+8 starting at
// `start`: each non-null entry is atomically decremented (refcount at +8); on reaching zero its
// deleting virtual destructor vt[0](e,1) is run.
#include <intrin.h>
#include "polymorphic_object.h"

namespace {
// Struct_14079abe0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14079abe0_entry {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14079abe0_entry) == 0x10, "Struct_14079abe0_entry layout");
}

namespace {
// Struct_14079abe0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14079abe0_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14079abe0_self) == 0x10, "Struct_14079abe0_self layout");
}

extern "C" void sub_14079abe0(Struct_14079abe0_self* self /* src: GUESS (high) */, unsigned int start /* src: GUESS (medium) */, unsigned int n /* src: GUESS (medium) */) {
    if (n == 0) return;
    char** slot = (char**)self->entries + start;  // src: GUESS (medium)
    do {
        Struct_14079abe0_entry* entry = (Struct_14079abe0_entry*)*slot;  // src: GUESS (medium)
        if (entry != 0) {
            // Atomic decrement of the refcount; the object is freed when the previous value was 1.
            long prevCount = _InterlockedExchangeAdd((volatile long*)&entry->refCount, -1);  // src: GUESS (high)
            if (prevCount == 1) ((PolymorphicObject*)entry)->DeletingDtor(1);
        }
        ++slot;
        --n;
    } while (n != 0);
}
