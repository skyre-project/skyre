// name: BSTArray_Destructor  // src: GUESS (confidence: low) (frees the backing buffer if present, zeroes size, cleans a sub-member at +0x10, then tail-calls a ba)
// sub_1406da350: if (*(void**)a1) { sub_140ce0ed0(a1); *(int*)(a1+0x10)=0; sub_140ce0ca0(a1+0x10); } else sub_140ce0ca0(a1+0x10); tail-call sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1406da350(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        // Release the held data first when the array has a backing buffer.
        if (arr->data) {
            BSTArrayHeapAllocator_Deallocate(arr);
            arr->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)arr + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)arr + 0x10);
        }
    } catch (...) {
        throw;
    }
    return ((long long (*)(long long))BSTArrayHeapAllocator_dtor)((long long)arr);
}
