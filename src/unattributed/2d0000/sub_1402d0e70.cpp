// name: ScrapArray::Clear  // src: GUESS (confidence: medium) (releases each refcounted entry, zeroes the count at self+0x18, then frees storage via sub_140ce11f0)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1402d0e70_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d0e70_entry {
    unsigned char _pad_0[0x20];
    unsigned char refBase[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d0e70_entry) == 0x2C, "Struct_1402d0e70_entry layout");
}

namespace {
// Struct_1402d0e70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402d0e70_self {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402d0e70_self) == 0x20, "Struct_1402d0e70_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

// Releases each ref-counted entry of the array at self+8 (count at self+0x18), resets the count, then tail-calls sub_140ce0ca0.
extern "C" void sub_1402d0e70(Struct_1402d0e70_self* self /* src: GUESS (high) */) {
    try {
        char* entries = self->entries;  // src: GUESS (medium)
        unsigned* count = (unsigned*)&self->count;  // src: GUESS (medium)
        if (entries) {
            if (*count) {
                unsigned remaining = *count;  // src: GUESS (medium)
                do {
                    Struct_1402d0e70_entry* entry = (Struct_1402d0e70_entry*)*(char**)entries;  // src: GUESS (medium)
                    if (entry) {
                        char* entryObj = (char*)&entry->refBase;  // src: GUESS (medium)
                        long refsLeft = _InterlockedExchangeAdd((volatile long*)&entry->refCount, -1) - 1;  // src: GUESS (medium)
                        // Release the object only when the count hits a 0x400 boundary.
                        if ((refsLeft & 0x3FF) == 0)
                            ((NiRefObject*)entryObj)->DeleteThis();
                    }
                    entries += 8;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(self);
            *count = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
}
