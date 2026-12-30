// name: ScrapArray_ReleaseEntries  // src: GUESS (confidence: medium) (decrements refcount of each entry in array at self+8, then frees storage via sub_140ce11f0 and zeroe)
// Releases refcounted entries of the scrap array at self+8 (count at self+0x18), then finalizes via sub_140ce0ca0.
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_141054c30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141054c30_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141054c30_self) == 0x20, "Struct_141054c30_self layout");
}

struct ScrapArray;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_141054c30(Struct_141054c30_self* self /* src: GUESS (medium) */) {
    try {
        volatile long** entries = (volatile long**)self->entries;  // src: GUESS (medium)
        unsigned int* count = (unsigned int*)&self->count;  // src: GUESS (medium)
        if (entries) {
            if (*count) {
                unsigned int remaining = *count;  // src: GUESS (high)
                do {
                    volatile long* entry = *entries;  // src: GUESS (high)
                    // Drop one reference; the last owner destroys the entry via vtable slot 1.
                    if (entry && _InterlockedExchangeAdd(entry + 2, -1) == 1)
                        ((NiRefObject*)entry)->DeleteThis();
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
    BSTArrayBase_dtor_e0ca0(&self->count);
}
