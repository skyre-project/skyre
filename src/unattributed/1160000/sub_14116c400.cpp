// name: DestroyPointerArray  // src: GUESS (confidence: low) (releases non-null array entries, zeroes the count at +0x10, then runs cleanup and tail-calls)
// Walks a pointer array at a1[0] (count at +0x10), releases non-null entries, clears the count, then runs cleanup and tail-calls sub_140ce0f30.
#include "types/_nested.h"

namespace {
// Struct_14116c400_array: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14116c400_array {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14116c400_array) == 0x18, "Struct_14116c400_array layout");
}

extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14116c400(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    void** entries = (void**)array->data;  // src: GUESS (medium) array data pointer
    unsigned* count = (unsigned*)((Struct_14116c400_array*)array)->count;  // src: GUESS (medium) element count at +0x10
    try {
        if (entries) {
            if (*count) {
                unsigned long long remaining = *count;  // src: GUESS (medium) loop counter
                do {
                    // release each non-null element
                    if (*entries)
                        RefCountImpl_Release(*entries);
                    ++entries;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(array);
            *count = 0;
            BSTArrayBase_dtor_e0ca0(count);
        }
        BSTArrayHeapAllocator_dtor(array);
    } catch (...) {
        throw;
    }
}
