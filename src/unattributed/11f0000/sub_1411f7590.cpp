// name: ReleaseRefCountedArrayEntries  // src: GUESS (confidence: medium) (loops over count at +0x10 decrementing refcounts at +0x28, then clears array and count)
// sub_1411f7590: release refcounted entries in a1[0..count), then ed0/ca0 teardown and tail-call f0(a1).
#include "polymorphic_object.h"
#include <stddef.h>
#include "types/_nested.h"
#include <intrin.h>
#include <windows.h>

namespace {
// Struct_1411f7590_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f7590_entry {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f7590_entry) == 0x2C, "Struct_1411f7590_entry layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1411f7590(clib::BSTArray<void>* arrayHolder /* src: GUESS (medium) */) {
    try {
        void** entries = (void**)arrayHolder->data;  // src: GUESS (medium)
        unsigned int* count = &arrayHolder->size;  // src: GUESS (medium)
        if (entries) {
            if (*count) {
                ptrdiff_t remaining = (unsigned int)*count;  // src: GUESS (medium)
                do {
                    Struct_1411f7590_entry* entry = (Struct_1411f7590_entry*)*entries;  // src: GUESS (medium)
                    // refcount at +0x28; drop our reference and destroy the entry on the last release
                    if (entry && _InterlockedExchangeAdd((volatile long*)&entry->refCount, -1) == 1)
                        ((PolymorphicObject*)entry)->DeletingDtor(1);  // vtbl slot 0: destroy
                    ++entries;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(arrayHolder);
            *count = 0;
        }
        BSTArrayBase_dtor_e0ca0(count);
        BSTArrayHeapAllocator_dtor(arrayHolder);
    } catch (...) {
        throw;
    }
}
