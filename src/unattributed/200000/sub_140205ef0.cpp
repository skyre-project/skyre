// name: BSTScrapArray::Init  // src: GUESS (confidence: medium) (builds stack allocator functor, forwards array at +0x18 and capacity at +0x10 to ReserveSlot)
// Builds a stack BSTArrayAllocatorFunctor and forwards a1's scrap array init to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

namespace {
struct AllocFunctor {
    void** vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" unsigned sub_140205ef0(clib::BSScrapArray<void>* scrapArray /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (high) stack allocator functor
        functor.vt = reinterpret_cast<void**>(BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable);
        functor.arr = scrapArray;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&scrapArray->size,
                                             &functor,
                                             scrapArray->capacity,
                                             8);
    } catch (...) {
        throw;
    }
}
