// name: BSTArray_ClearElements  // src: GUESS (confidence: low) (loops over 0x40-stride elements calling a per-element cleanup, frees the buffer, zeroes the count at)
// Clears a 0x40-stride element array and its count at +0x10, then tail-calls sub_140ce0f30(self).
#include "types/_nested.h"
#include <windows.h>

extern "C" void DestroyContentIdWithVersion(void* elem);  // 140603ce0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140611900(clib::BSTArray<void>* self) {
    try {
        char* elem = (char*)self->data;  // src: GUESS (medium) first 0x40-byte element
        unsigned* count = (unsigned*)((char*)self + 0x10);  // src: GUESS (medium) element count at +0x10
        if (elem) {
            if (*count) {
                unsigned remaining = *count;  // src: GUESS (high) loop counter
                do {
                    DestroyContentIdWithVersion(elem);
                    elem += 0x40;
                    remaining--;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(self);
            *count = 0;
        }
        BSTArrayBase_dtor_e0ca0(count);
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(self);
}
