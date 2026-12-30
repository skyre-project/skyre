// name: hkRefCountedArray::ReleaseEntries  // src: GUESS (confidence: medium) (decrements refcount on each entry via InterlockedExchangeAdd, frees at zero, then zeroes the count)
// Releases the refcounted entries of the array at a1+8 (count at a1+0x18), resets the count, then runs the tail cleanup on a1+0x18.
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_141068dc0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141068dc0_self_2 {
    unsigned char _pad_0[0x18];
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141068dc0_self_2) == 0x1C, "Struct_141068dc0_self_2 layout");
}

namespace {
// Struct_141068dc0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141068dc0_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141068dc0_self) == 0x10, "Struct_141068dc0_self layout");
}

struct ScrapArray;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_141068dc0(Struct_141068dc0_self* self /* src: GUESS (medium) */) {
    try {
        volatile long** entries = *(volatile long***)&self->entries;  // src: GUESS (medium)
        unsigned int* count = &((Struct_141068dc0_self_2*)self)->count;  // src: GUESS (medium)
        if (entries) {
            if (*count) {
                unsigned long long remaining = *count;  // src: GUESS (medium)
                do {
                    NiRefObject* entry = (NiRefObject*)*entries;  // src: GUESS (medium)
                    // Drop one reference; the last owner (old value 1) destroys the entry via its vtable slot 1.
                    if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                        entry->DeleteThis();
                    ++entries;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(self);
            *count = 0;
        }
    } catch (...) {
        throw;
    }
    // Tail cleanup on the count field, run even when the entry list was empty.
    BSTArrayBase_dtor_e0ca0(&((Struct_141068dc0_self_2*)self)->count);
}
