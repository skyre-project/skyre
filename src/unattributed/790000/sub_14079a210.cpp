// name: ClearRefCountedPtrArray  // src: GUESS (confidence: medium) (loops over entries decrementing refcount at +8, frees last ref, zeroes count at +0x10)
// Releases a refcounted pointer array at a1[0] (count at +0x10), then calls helpers 140ce0ca0 and 140ce0f30.
#include "polymorphic_object.h"
#include "types/MovementMessageNewPath.h"
#include "types/_nested.h"
#include <intrin.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14079a210(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    void** entries = (void**)arr->data;  // src: GUESS (medium)
    unsigned* count = &arr->size;  // src: GUESS (medium)
    if (entries) {
        if (*count) {
            unsigned remaining = *count;  // src: GUESS (medium)
            do {
                MovementMessageNewPath* entry = (MovementMessageNewPath*)*entries;  // src: GUESS (medium) [retyped entry -> MovementMessageNewPath: GUESS (confidence: medium), read off the code]
                // refcount decrement; the last reference frees the object
                if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                    ((PolymorphicObject*)entry)->DeletingDtor(1);
                ++entries;
                --remaining;
            } while (remaining);
        }
        // BSTArrayBase::FreeBuffer
        BSTArrayHeapAllocator_Deallocate(arr);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    BSTArrayHeapAllocator_dtor(arr);
}
