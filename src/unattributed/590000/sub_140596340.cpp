// name: BSScopedStringPairArray::Clear  // src: GUESS (confidence: low) (iterates pairs destroying two strings each, frees buffer, zeroes count)
// Array of string pairs destructor
#include "types/_nested.h"
#include <stdint.h>

extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
struct BaseGuard {
    void* p;
    __forceinline ~BaseGuard() {
        // runs on every exit path, calls the unknown cleanup routine
        BSTArrayHeapAllocator_dtor(p);
    }
};
}  // namespace

extern "C" void sub_140596340(clib::BSTArray<void>* pairs /* src: GUESS (medium) */) {
    BaseGuard bg{(void**)pairs};
    char* entry = (char*)pairs->data;  // src: GUESS (medium) first pair in array
    unsigned int* countPtr = &pairs->size;  // src: GUESS (medium) element count field
    if (entry) {
        unsigned int count = *countPtr;  // src: GUESS (medium) number of pairs
        if (count) {
            size_t remaining = count;  // src: GUESS (high) loop counter
            do {
                // each pair holds two BSFixedString values, 0x18 bytes per pair
                BSFixedString_Release(entry + 8);  // second string of pair
                BSFixedString_Release(entry);  // first string of pair
                entry += 0x18;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(pairs);
        *countPtr = 0;  // array is now empty
    }
    BSTArrayBase_dtor_e0ca0(countPtr);
}
