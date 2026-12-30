// name: NiTObjectArray_RemoveAll  // src: GUESS (confidence: medium) (releases refcounted NiRefObject entries refcount at +8, vtable slot 1 frees, zeroes count, then tail)
// sub_14021ea20: cloned from sub_141068dc0 (same instruction shape; address references re-pointed by shapeclone.py)
// Releases the refcounted entries of the array at a1+8 (count at a1+0x18), resets the count, then runs the tail cleanup on a1+0x18.
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_14021ea20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021ea20_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14021ea20_self) == 0x20, "Struct_14021ea20_self layout");
}

struct ScrapArray;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14021ea20(Struct_14021ea20_self* self /* src: GUESS (medium) */) {
    try {
        volatile long** entries = (volatile long**)self->entries;  // src: GUESS (medium)
        unsigned int* count = (unsigned int*)&self->count;  // src: GUESS (medium)
        if (entries) {
            if (*count) {
                unsigned long long remaining = *count;  // src: GUESS (medium)
                do {
                    NiRefObject* entry = (NiRefObject*)*entries;  // src: GUESS (medium)
                    // Drop one reference; release through the vtable when it was the last.
                    if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                        entry->DeleteThis();
                    ++entries;
                    --remaining;
                } while (remaining);
            }
            // Clear the backing storage via the scrap array helper, then reset the count.
            BSScrapArrayAllocator_Deallocate(self);
            *count = 0;
        }
    } catch (...) {
        throw;
    }
    // Tail cleanup on the count member (sub_140ce0ca0 has no known signature).
    BSTArrayBase_dtor_e0ca0(&self->count);
}
