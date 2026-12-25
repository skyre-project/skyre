// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds a scrap-array allocator functor, then calls the reserve helper on array+0x18 with capacity fr)
// sub_14124ab70: builds a BSScrapArrayAllocator functor on the stack and calls sub_140ce0a20 on this+0x18 with cap this+0x10, arg 0x10.
#include "types/_nested.h"
#include <windows.h>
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

extern "C" unsigned sub_14124ab70(clib::BSScrapArray<void>* scrapArray /* src: GUESS (medium) */) {
    try {
        AllocFunctorObj allocFunctor;  // src: GUESS (medium) (stack functor passed to the reserve helper)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.arr = scrapArray;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&scrapArray->size,
                                             &allocFunctor,
                                             scrapArray->capacity,
                                             0x10u);
    } catch (...) {
        throw;
    }
}
