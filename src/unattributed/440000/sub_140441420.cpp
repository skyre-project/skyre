// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds a stack allocator with array as owner, forwards size and capacity to ReserveSlot)
// Forwards to sub_140ce0a20 with a local BSTArrayAllocatorFunctor-style allocator (vtable + owner) built on the stack.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
};
}
extern "C" unsigned sub_140441420(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium) stack allocator passed by address
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = array;
        return BSTArrayBase_AddUninitialized((char*)array + 0x10, &functor,
                                             array->capacity, 0x24);
    } catch (...) {
        throw;
    }
}
