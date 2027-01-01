// name: BSTArray::Destroy  // src: GUESS (confidence: low) (frees data if present, zeroes size, cleans member at +0x10, then tail-calls final teardown)
// Conditional teardown of object at a1 (holder/+0x10 reset), then tail calls into 140ce0ca0/140ce0f30.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1401b2cb0(clib::BSTArray<void>* array /* src: GUESS (medium) */) noexcept {
    try {
        if (array->data) {
            BSTArrayHeapAllocator_Deallocate(array);
            array->size = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)array + 0x10);
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(array);
    } catch (...) {
        throw;
    }
}
