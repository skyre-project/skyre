// name: BSScrapArray::AppendSlot  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot on self+0x18 with 16-byte elements, returns the new index)
// sub_140eca940 -- BSTArray<16-byte elem> (scrap allocator): reserve/append one uninitialized slot
// and return its index (capacity at +0x10, bookkeeping at +0x18, element size 0x10).
#include "types/_nested.h"
extern "C" char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned int cap, unsigned int elemSize);  // 140ce0a20

namespace {
struct ScrapFunctor {
    void* vt;  // src: GUESS (medium) allocator functor vtable
    void* owner;  // src: GUESS (medium) array owner pointer
    ScrapFunctor(void* o /* src: GUESS (medium) */) : vt(vtbl_1417efb40), owner(o) {}
    ~ScrapFunctor() {}
};
}

extern "C" unsigned sub_140eca940(clib::BSScrapArray<void>* self) {
    ScrapFunctor allocFunctor(((char*)self));  // src: GUESS (medium) functor passed to the array helper
    try {
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
