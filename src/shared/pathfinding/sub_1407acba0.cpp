// name: BSTArray_ReserveStorage  // src: GUESS (confidence: low) (wraps BSTArrayBase::ReserveSlot, passing storage at +0x18 and capacity at +0x10 with a scrap allocat)
// sub_1407acba0: build BSTArrayAllocatorFunctor on stack and call sub_140ce0a20 with a1's array (cap at +0x10, storage at +0x18).
#include "types/_nested.h"
#include "global_names.h"  // global names
#pragma comment(linker, "/alternatename:sub_140ce0a20=sub_140ce0a20")
struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct ScrapAllocFunctor {
    void* vt;
    void* owner;
    ScrapAllocFunctor(void* o) : vt((void*)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), owner(o) {}
    ~ScrapAllocFunctor() {}
};
}

extern "C" unsigned sub_1407acba0(clib::BSScrapArray<void>* arrayOwner /* src: GUESS (medium) */) {
    try {
        ScrapAllocFunctor functor((void*)arrayOwner);  // src: GUESS (medium)
        IAllocatorFunctor* allocator = (IAllocatorFunctor*)&functor;  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&arrayOwner->size, allocator, arrayOwner->capacity, 0x10);
    } catch (...) {
        throw;
    }
}

#pragma comment(linker, "/include:sub_140ce0a20")
