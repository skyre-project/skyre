// name: GarbageCollector_ReleaseEntryArray  // src: GUESS (confidence: low) (frees array data if present, zeroes size, destroys member at +0x10, then tail-calls a base cleanup o)
// sub_1406500b0: if *(a1) != 0 { sub_140ce0ed0(a1); *(int*)(a1+0x10)=0; } else { } ; sub_140ce0ca0(a1+0x10); tail sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

typedef void (*fn_void_ptr)(void*);

extern "C" void sub_1406500b0(clib::BSTArray<void>* entries /* src: GUESS (medium) */) {
    try {
        // Free the buffer only if one is allocated, then reset the size.
        if (entries->data) {
            BSTArrayHeapAllocator_Deallocate(entries);
            entries->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)entries + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)entries + 0x10);
        }
        BSTArrayHeapAllocator_dtor(entries);
    } catch (...) {
        throw;
    }
}
