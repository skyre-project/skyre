// name: TrespassPackage::ResetTrespassData  // src: GUESS (confidence: low) (conditionally frees array at +0, zeroes count, then tears down the sub-object at +0x10)
// sub_1407c31a0: conditional holder teardown; zeroes dword at +0x10, then tail-calls sub_140ce0f30.
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1407c31a0(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        if (holder->data) {
            // BSTArrayBase::FreeBuffer on the array data, then reset its count
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)holder + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)holder + 0x10);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor();
}
