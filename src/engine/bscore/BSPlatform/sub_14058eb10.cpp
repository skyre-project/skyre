// name: BSTArray_DestroyElements  // src: GUESS (confidence: low) (loops 0x40-byte elements calling two destructors, frees the buffer, zeroes count, then tail-calls a )
// BSTArray_DestroyElements: destroy an array of 0x40-byte elements at array->data (count at +0x10), then tail-call sub_140ce0f30.
#include "types/_nested.h"
extern "C" void FreeBlockAndNull(void* p);  // 14010d6a0
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" long long BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" long long sub_14058eb10(clib::BSTArray<void>* array /* src: GUESS (high) (array whose elements are destroyed) */) {
    char* elements = (char*)array->data;  // src: GUESS (medium) (data pointer of the array)
    unsigned* countPtr = &array->size;  // src: GUESS (medium) (element count field)
    if (elements) {
        if (*countPtr) {
            unsigned long long remaining = *countPtr;  // src: GUESS (medium) (loop counter)
            do {
                FreeBlockAndNull(elements + 0x30);
                BSPlatform_ContentId_dtor(elements);
                elements += 0x40;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(array);
        *countPtr = 0;
    }
    BSTArrayBase_dtor_e0ca0(countPtr);
    return BSTArrayHeapAllocator_dtor(array);
}
