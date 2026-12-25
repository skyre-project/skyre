// name: BSTArray_Destroy  // src: GUESS (confidence: medium) (destroys 0x28-byte elements, frees buffer via sub_140ce0ed0, zeroes count, tail-calls sub_140ce0f30;)
// Tears down an element array at self->data (count at +0x10, 0x28-byte elements), then tail-calls sub_140ce0f30.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" __int64 sub_140585610(clib::BSTArray<void>* self) {
    char* elements = (char*)self->data;  // src: GUESS (medium) array base from self->data
    unsigned int* countPtr = &self->size;  // src: GUESS (medium) element count field
    if (elements) {
        if (*countPtr) {
            size_t remaining = *countPtr;  // src: GUESS (medium) loop counter
            do {
                BSPlatform_ContentId_dtor(elements);  // destroy one 0x28-byte element
                elements += 0x28;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(self);
        *countPtr = 0;
    }
    BSTArrayBase_dtor_e0ca0(countPtr);
    return ((__int64 (*)(char*))BSTArrayHeapAllocator_dtor)((char*)self);
}
