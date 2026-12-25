// name: BSTArray::Destroy  // src: GUESS (confidence: medium) (loops destroying 0x38-byte elements, frees the buffer via sub_140ce0ed0, zeroes the count at +0x10)
// Destroys the 0x38-byte element array (count at +0x10), then runs the tail routine sub_140ce0f30 via the scope guard.
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

namespace {
struct TailGuard {
    char* target;  // src: GUESS (low)
    ~TailGuard() { BSTArrayHeapAllocator_dtor(target); }
};
}

extern "C" void sub_140596460(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    TailGuard guard = {((char*)array)};  // runs sub_140ce0f30 on exit (src: GUESS (low))
    char* elements = (char*)array->data;  // src: GUESS (medium)
    unsigned* count = &array->size;  // src: GUESS (medium)
    if (elements) {
        if (*count) {
            unsigned remaining = *count;  // src: GUESS (medium)
            do {
                // each element holds a BSFixedString at +0x28 and a sub-object at +0x0
                BSFixedString_Release(elements + 0x28);
                BSPlatform_ContentId_dtor(elements);
                elements += 0x38;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(array);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
}
