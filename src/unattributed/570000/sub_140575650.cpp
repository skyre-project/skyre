// name: BSTArray<BSTSmartPointer>::~BSTArray  // src: GUESS (confidence: medium) (releases the counted entries, then frees the storage; BSUserContent's destructor uses it)
// sub_140575650: wrapper; init(this,true), sub_140ce0ca0(this+0x10), tail-call sub_140ce0f30(this)
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArray_ReleaseRefEntries(void* self, bool flag);  // 140575d80
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140575650(clib::BSTArray<void>* self /* src: GUESS (high) */) noexcept {
    try {
        BSTArray_ReleaseRefEntries(self, true);
        BSTArrayBase_dtor_e0ca0(&self->size);
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(self);
}
