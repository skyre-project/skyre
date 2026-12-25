// name: BSTArrayBase::AppendSlot  // src: GUESS (confidence: medium) (wraps ReserveSlot with the array's size and capacity fields, returns the new slot index)
// sub_1401d69f0: builds a local BSTArrayAllocatorFunctor {vtbl, self} and calls sub_140ce0a20(this+0x10, &f, this->cap@+8, 8).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
namespace {
struct Functor {
    void* vt;
    clib::BSTArray<void>* self;
};  // src: GUESS (medium) (allocator functor layout)
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (medium) */, void* alloc /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (medium) */);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" unsigned sub_1401d69f0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        Functor f;  // src: GUESS (medium) (allocator functor passed by address)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = array;
        // size field lives at +0x10 from the array object; passed by address
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
