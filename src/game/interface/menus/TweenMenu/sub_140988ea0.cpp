// name: TweenMenu::ClearEntryArray  // src: GUESS (confidence: low) (destroys each 16-byte element, zeroes count at +0x10, frees storage; called from ctor/dtor)
// Destroys a 16-byte-element array at holder[0] (count at +0x10), clears the count, then tail-calls sub_140ce0f30(holder).
#include "types/_nested.h"
#include "skd_ints.h"
extern "C" void NiPointer_Release_9adc0(void* p);  // 14019adc0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_140988ea0(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    void** elements = (void**)holder->data;  // src: GUESS (medium)
    unsigned int* countPtr = &holder->size;  // src: GUESS (medium)
    if (elements) {
        unsigned int c = *countPtr;
        if (c) {
            u64 n = c;
            do {
                NiPointer_Release_9adc0(elements);
                elements += 2;
                --n;
            } while (n);
        }
        BSTArrayHeapAllocator_Deallocate(holder);
        *countPtr = 0;
    }
    BSTArrayBase_dtor_e0ca0(countPtr);
    return ((long long (*)(void**))BSTArrayHeapAllocator_dtor)((void**)holder);
}
