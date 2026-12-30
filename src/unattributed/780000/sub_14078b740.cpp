// name: ReleaseRefCountedArray  // src: GUESS (confidence: medium) (loops over array at a1[0], decrements refcount at +8, calls virtual dtor on last release, zeroes cou)
#include "polymorphic_object.h"
#include <stddef.h>
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14078b740_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078b740_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14078b740_obj) == 0xC, "Struct_14078b740_obj layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// Releases an array of refcounted pointers at *array (count at +0x10), then clears count and tail-calls cleanup.
extern "C" void sub_14078b740(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    void** cursor = (void**)array->data;  // src: GUESS (medium)
    unsigned int* count = &array->size;  // src: GUESS (high)
    if (array->data) {
        if (*count) {
            ptrdiff_t remaining = *count;  // src: GUESS (high)
            do {
                Struct_14078b740_obj* obj = (Struct_14078b740_obj*)*cursor;  // src: GUESS (medium)
                // Drop one reference; the last release runs the object's virtual destructor (slot 0).
                if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
                ++cursor;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(array);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    BSTArrayHeapAllocator_dtor(array);
}
