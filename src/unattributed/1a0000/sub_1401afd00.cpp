// name: BSTSmallArray::Clear  // src: GUESS (confidence: low) (flags sign selects inline vs heap storage, per-element destructor and free loop, then count reset an)
// sub_1401afd00: clear an array-owning object (per-element release, reset count, tail-call finalizer)
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
#include "types/_nested.h"
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void NiPointer_Release_9adc0(void* p);  // 14019adc0

extern "C" long long sub_1401afd00(int* self /* src: GUESS (medium) */) {
    try {
        int flags = self[0];  // src: GUESS (low)
        long long* elements = (long long*)(self + 2);  // src: GUESS (medium)
        long long dataPtr = (long long)(self + 2);  // src: GUESS (medium)
        if (flags >= 0)
            dataPtr = *elements;
        int* countPtr = self + 10;  // src: GUESS (medium)
        if (dataPtr) {
            if (flags >= 0)
                elements = (long long*)*elements;
            if (*countPtr) {
                unsigned long long remaining = (unsigned)*countPtr;  // src: GUESS (medium)
                do {
                    BSFixedString_Release(elements + 1);
                    NiPointer_Release_9adc0(elements);
                    elements += 2;
                    --remaining;
                } while (remaining);
            }
            BSTSmallArrayHeapAllocatorCore_Deallocate(self);
            *countPtr = 0;
        }
        return ((long long (*)(int*))BSTArrayBase_dtor_e0ca0)(countPtr);
    } catch (...) {
        throw;
    }
}
