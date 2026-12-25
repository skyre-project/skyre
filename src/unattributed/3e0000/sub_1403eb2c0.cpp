// name: BSTArray::Clear  // src: GUESS (confidence: medium) (loops releasing pointer elements, count at +0x10 BSTArray layout, frees buffer, zeroes size)
// Clears a pointer-array holder: releases each element, resets count at +0x10, then tail-calls sub_140ce0f30.
#include "types/_nested.h"

// Opaque_1403eb2c0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403eb2c0_self;
extern "C" void NiPointer_Release_9adc0(void* p);  // 14019adc0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1403eb2c0(Opaque_1403eb2c0_self* self) {
    clib::BSTArray<void>* holder = (clib::BSTArray<void>*)self;  // src: GUESS (medium)
    try {
        void** elements = (void**)holder->data;  // src: GUESS (medium)
        if (elements) {
            unsigned int* countPtr = &holder->size;  // src: GUESS (medium)
            if (*countPtr) {
                size_t remaining = *countPtr;  // src: GUESS (medium)
                // Release each element pointer before the buffer is freed.
                do {
                    NiPointer_Release_9adc0(elements++);
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(self);
            holder->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&holder->size);
    } catch (...) {
        throw;
    }
    return BSTArrayHeapAllocator_dtor();
}
