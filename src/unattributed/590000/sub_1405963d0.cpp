// name: ElementArray_Clear  // src: GUESS (confidence: low) (loops over 0x40-stride elements calling two per-element helpers, zeroes the count at +0x10, then tai)
// Clears a 0x40-stride element array held at *holder (count at +0x10), then tail-calls sub_140ce0f30.
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" void* sub_1405963d0(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    typedef void* (*Tail)(void*);
    try {
        char* element = (char*)holder->data;  // src: GUESS (medium) first 0x40-byte element
        char* countPtr = (char*)&holder->size;  // src: GUESS (medium) points at the +0x10 count field
        if (element) {
            unsigned remaining = *(unsigned*)countPtr;  // src: GUESS (high) loop counter
            if (remaining) {
                do {
                    FreeBlockAndNull_Member08(element + 0x28);
                    BSPlatform_ContentId_dtor(element);
                    element += 0x40;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(holder);
            *(unsigned*)countPtr = 0;
        }
        BSTArrayBase_dtor_e0ca0(countPtr);
    } catch (...) {
        throw;
    }
    return ((Tail)BSTArrayHeapAllocator_dtor)(holder);
}
