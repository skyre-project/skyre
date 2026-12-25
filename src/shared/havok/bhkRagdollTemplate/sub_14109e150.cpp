// name: bhkRagdollTemplate::ClearRefArray  // src: GUESS (confidence: low) (releases refcounted entries, zeroes count at +0x10, then tail-calls base-style teardown; called from)
#include "types/_nested.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "skd_ints.h"

// Opaque_14109e150_arrayPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14109e150_arrayPtr;
// Releases refcounted array entries at array[0] (count at +0x10), clears the array, then tail-calls sub_140ce0f30.
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14109e150(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    volatile long** entries = (volatile long**)array->data;  // src: GUESS (medium)
    unsigned* count = &array->size;  // src: GUESS (medium)
    if (entries) {
        if (*count) {
            u64 remaining = *count;  // src: GUESS (high) [retyped remaining -> u64: GUESS (confidence: low), read off the code]
            do {
                NiRefObject* entry = (NiRefObject*)*entries;  // src: GUESS (high)
                // Drop one reference; the last release runs the object's virtual destructor (slot 1).
                if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                    entry->DeleteThis();
                ++entries;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(array);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&array->size);
    BSTArrayHeapAllocator_dtor(array);
}
