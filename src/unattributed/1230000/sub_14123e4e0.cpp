// name: BSScrapArray::Grow  // src: GUESS (confidence: medium) (builds a scrap-allocator functor on the array, then forwards capacity at +0x10 and storage at +0x18 )
// sub_14123e4e0: builds a BSScrapArrayAllocator functor on the stack and forwards to sub_140ce0a20 (array alloc with cap at +0x10, storage at +0x18).
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct AllocFunctorObj {
    void* vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" unsigned sub_14123e4e0(clib::BSScrapArray<void>* scrapArray /* src: GUESS (medium) the scrap array the allocator grows */) {
    try {
        AllocFunctorObj allocFunctor;  // src: GUESS (medium) stack functor passed to the allocator
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.arr = scrapArray;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&scrapArray->size, &allocFunctor, scrapArray->capacity, 8u);
    } catch (...) {
        throw;
    }
}
