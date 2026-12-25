// name: BSScrapArray::Reserve  // src: GUESS (confidence: medium) (builds a stack scrap-allocator functor and forwards array cap +0x10 and storage +0x18 to BSTArrayBas)
// sub_14079a940: forwards a1's scrap-array (cap at +0x10, storage at +0x18) to sub_140ce0a20 with a stack BSScrapArray allocator functor.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
namespace {
struct AllocFunctorObj {
    void* vt;
    void* arr;
};
}
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_14079a940(clib::BSScrapArray<void>* scrapArray /* src: GUESS (medium) */) {
    AllocFunctorObj allocFunctor;  // src: GUESS (medium) stack functor passed to the allocator
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocFunctor.arr = scrapArray;  // functor+8 = the array (retail: the first argument)
    try {
        return BSTArrayBase_AddUninitialized(&scrapArray->size, &allocFunctor,
                                             scrapArray->capacity, 0x40);
    } catch (...) {
        throw;
    }
}
