// name: ReleaseRefCountedEntries  // src: GUESS (confidence: medium) (loops over 16-byte entries, releases each refcount at +8 via InterlockedExchangeAdd, then zeroes cou)
// Releases refcounted entries array of object, resets count, then runs cleanup helpers.
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_1411e94a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e94a0_entry {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411e94a0_entry) == 0x10, "Struct_1411e94a0_entry layout");
}

namespace {
// Struct_1411e94a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411e94a0_self {
    void* entries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411e94a0_self) == 0x18, "Struct_1411e94a0_self layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1411e94a0(Struct_1411e94a0_self* self /* src: GUESS (high) */) {
    void** entries = (void**)self->entries;  // src: GUESS (medium)
    if (entries) {
        unsigned int count = self->count;  // src: GUESS (medium)
        if (count) {
            unsigned int remaining = count;  // src: GUESS (medium)
            do {
                Struct_1411e94a0_entry* entry = (Struct_1411e94a0_entry*)*entries;  // src: GUESS (medium)
                // Drop one reference; the last release destroys the entry.
                if (entry && _InterlockedExchangeAdd((long*)&entry->refCount, -1) == 1)
                    ((PolymorphicObject*)entry)->DeletingDtor(1);
                entries += 2;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(self);
        self->count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->count);
    BSTArrayHeapAllocator_dtor(self);
}
