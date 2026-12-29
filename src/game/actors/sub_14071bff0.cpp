// name: BSTArray<BSTSmartPointer<BSResource::Entry<BShkbHkxDB::DBData*>>>::~BSTArray  // src: GUESS (confidence: medium) (gives every BShkbHkxDB entry back to its database, frees the array; ProjectDBData's handles member uses it)
// sub_14071bff0 -- destructor body: run sub_1406bd610(this, true), destroy the member at +0x10
// (sub_140ce0ca0), then tail into the base cleanup sub_140ce0f30(this).
#include "types/_nested.h"
extern "C" void ReturnObjectArrayToPool(void*, char);  // 1406bd610
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void sub_14071bff0(clib::BSTArray<void>* self) {
    try {
        ReturnObjectArrayToPool(self, 1);
    } catch (...) { throw; }
    try {
        BSTArrayBase_dtor_e0ca0(&self->size);
    } catch (...) { throw; }
    BSTArrayHeapAllocator_dtor(self);
}
