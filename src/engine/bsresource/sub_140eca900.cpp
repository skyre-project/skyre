// name: BSTArray::AddUninitialized  // src: GUESS (confidence: medium) (BSTArrayBase add-uninitialized with heap functor)
// sub_140eca900 -- BSTArray<void*> (heap allocator): reserve/append one uninitialized slot and
// return its index (BSTArrayBase add-uninitialized with the heap allocator functor).
#include "types/_nested.h"
extern "C" char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned int cap, unsigned int elemSize);  // 140ce0a20

namespace {
struct HeapFunctor {
    void* vt;
    void* owner;
    HeapFunctor(void* o /* src: GUESS (low) */) : vt(vtbl_1417e16e8), owner(o) {}
    ~HeapFunctor() {}
};
}

extern "C" unsigned sub_140eca900(clib::BSTArray<void>* self) {
    HeapFunctor f((char*)self);  // src: GUESS (medium) (allocator functor passed to ReserveSlot)
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 8);
    } catch (...) {
        throw;
    }
}
