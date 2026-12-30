// name: ReleaseRefCountedArrayEntries  // src: GUESS (confidence: medium) (loops over count at +0x18 decrementing refcounts at entry+8, releases last owner via vtable, then cl)
// Releases the refcounted pointer array at a1+8 (count at a1+0x18), clears it, then tail-calls sub_140ce0ca0.
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_14079a180_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14079a180_entry {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14079a180_entry) == 0x10, "Struct_14079a180_entry layout");
}

namespace {
// Struct_14079a180_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14079a180_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14079a180_self) == 0x20, "Struct_14079a180_self layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(struct ScrapArray* arr /* src: GUESS (medium) */);  // 140ce11f0

extern "C" void sub_14079a180(Struct_14079a180_self* self /* src: GUESS (medium) */) {
    try {
        char** entries = (char**)self->entries;  // src: GUESS (medium) array of refcounted pointers at +0x8
        unsigned int* count = (unsigned int*)&self->count;  // src: GUESS (medium) element count at +0x18
        if (entries) {
            if (*count) {
                unsigned int remaining = *count;  // src: GUESS (high) loop counter over the element count
                do {
                    Struct_14079a180_entry* entry = (Struct_14079a180_entry*)*entries;  // src: GUESS (medium) current refcounted element
                    // Drop one reference; the last owner releases through the object's vtable slot 0.
                    if (entry && _InterlockedExchangeAdd((volatile long*)&entry->refCount, -1) == 1)
                        ((PolymorphicObject*)entry)->DeletingDtor(1);
                    ++entries;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)self);
            *count = 0;
        }
        BSTArrayBase_dtor_e0ca0(count);
    } catch (...) {
        throw;
    }
}
