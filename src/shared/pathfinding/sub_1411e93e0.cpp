// name: PathingHandle::Release  // src: GUESS (confidence: low) (conditionally releases the +0 pointer, zeroes +0x10, then runs two cleanup calls)
// sub_1411e93e0: conditional release of holder at +0 then tail-call cleanup chain.
#include "types/_nested.h"
#include <windows.h>

// sub_140ce0ed0 is known as BSTArrayBase::FreeBuffer (comment only).
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void sub_140ce0ca0_a(void* subobj /* src: GUESS (low) */);
extern "C" void sub_140ce0f30_a(void* subobj /* src: GUESS (low) */);
#pragma comment(linker, "/alternatename:sub_140ce0ca0_a=sub_140ce0ca0")
#pragma comment(linker, "/alternatename:sub_140ce0f30_a=sub_140ce0f30")

extern "C" void sub_1411e93e0(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        // Release the held object only when the +0 pointer is set, then reset the +0x10 field.
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
        }
        sub_140ce0ca0_a(&holder->size);
        sub_140ce0f30_a(holder);
    } catch (...) {
        throw;
    }
}

#pragma comment(linker, "/include:sub_140ce0ca0")

#pragma comment(linker, "/include:sub_140ce0f30")
