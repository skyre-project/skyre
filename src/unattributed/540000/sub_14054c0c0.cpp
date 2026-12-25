// name: BSTArray<CachedRaycastData,BSTArrayHeapAllocator>::~BSTArray<CachedRaycastData,BSTArrayHeapAllocator>  // src: FO4_PDB (??1?$BSTArray@VCachedRaycastData@@VBSTArrayHeapAllocator@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 16.0, 6.4 above the next one)
// Clears a 0x38-stride object array at self+0 (virtual slot 0 per element), resets count at self+0x10, then tail-calls sub_140ce0f30.
#include "polymorphic_object.h"
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_14054c0c0(clib::BSTArray<void>* self) {
    try {
        char* elem = (char*)self->data;  // src: GUESS (medium) (current element of the array)
        unsigned int* countPtr = &self->size;  // src: GUESS (medium) (element count field)
        if (elem) {
            unsigned int remaining = *countPtr;  // src: GUESS (high) (loop counter over elements)
            if (remaining) {
                do {
                    ((PolymorphicObject*)elem)->DeletingDtor(0);
                    elem += 0x38;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(self);
            *countPtr = 0;
        }
        BSTArrayBase_dtor_e0ca0(countPtr);
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
