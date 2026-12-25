// name: BSTArray_DestroyPairElements  // src: GUESS (confidence: low) (loops over 0x20-byte elements releasing two sub-objects each, then frees the array and zeroes count)
// Destroys the array at a1 (0x20-byte elements, count at +0x10), then tail-calls sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* sub_14058eba0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        void** elementBuf = (void**)array->data;  // src: GUESS (medium)
        unsigned int* countField = &array->size;  // src: GUESS (high) count at +0x10 per comment
        if (elementBuf) {
            if (*countField) {
                unsigned int remainingCount = *countField;  // src: GUESS (low)
                do {
                    // Each 0x20-byte element holds two sub-objects to release.
                    FreeBlockAndNull(elementBuf + 2);
                    FreeBlockAndNull(elementBuf);
                    elementBuf += 4;
                    --remainingCount;
                } while (remainingCount);
            }
            BSTArrayHeapAllocator_Deallocate(array);
            *countField = 0;
        }
        BSTArrayBase_dtor_e0ca0(countField);
        return ((void* (*)(void*))BSTArrayHeapAllocator_dtor)(array);
    } catch (...) {
        throw;
    }
}
