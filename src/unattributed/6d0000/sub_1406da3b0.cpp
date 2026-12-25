// name: BSTArray::~BSTArray_1406da3b0  // src: GUESS (confidence: high) (frees the storage through BSTArrayHeapAllocator::Deallocate and sets the size to 0)
// sub_1406da3b0: if (*self) { ed0(self); self->+0x10 = 0; } ca0(&self->+0x10); return f30(self);
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

typedef void (*fn_arg1_v)(void*);
typedef void* (*fn_arg1_p)(void*);

extern "C" void* sub_1406da3b0(clib::BSTArray<void>* self) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            // Clear the count after releasing the array's data.
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
    } catch (...) {
        throw;
    }
    return ((fn_arg1_p)BSTArrayHeapAllocator_dtor)(self);
}
