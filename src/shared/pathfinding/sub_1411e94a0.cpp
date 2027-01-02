// name: ReleaseRefCountedEntries  // src: GUESS (confidence: medium) (loops over 16-byte entries, releases each refcount at +8 via InterlockedExchangeAdd, then zeroes cou)
// Releases refcounted entries array of object, resets count, then runs cleanup helpers.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include "engine_views.h"
#include <intrin.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1411e94a0(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    void** entries = (void**)self->data;  // src: GUESS (medium)
    if (entries) {
        unsigned int count = self->size;  // src: GUESS (medium)
        if (count) {
            unsigned int remaining = count;  // src: GUESS (medium)
            do {
                CountedObject* entry = (CountedObject*)*entries;  // src: GUESS (medium)
                // Drop one reference; the last release destroys the entry.
                if (entry && _InterlockedExchangeAdd((long*)&entry->refCount, -1) == 1)
                    ((PolymorphicObject*)entry)->DeletingDtor(1);
                entries += 2;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(self);
        self->size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->size);
    BSTArrayHeapAllocator_dtor(self);
}
