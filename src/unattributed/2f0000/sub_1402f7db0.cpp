// name: BSTArray::Reset  // src: GUESS (confidence: low) (frees data pointer if set, zeroes count, cleans member at +0x10, then tail-calls a base cleanup)
// sub_1402f7db0: if (*(void**)self) { sub_140ce0ed0(self); *(int*)(self+0x10)=0; sub_140ce0ca0(self+0x10); } else sub_140ce0ca0(self+0x10); return sub_140ce0f30(self);
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

namespace {
typedef void (*Fn1)(void*);
typedef long long (*FnTail)(void*);
}

extern "C" long long sub_1402f7db0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // Non-null data pointer: release it first, then reset the count.
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0(&self->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->size);
        }
    } catch (...) {
        throw;
    }
    return reinterpret_cast<FnTail>(BSTArrayHeapAllocator_dtor)(self);
}
