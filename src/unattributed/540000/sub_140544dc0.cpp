// name: BSTArrayAllocatorFunctor_ReserveScrapSlot  // src: GUESS (confidence: medium) (builds a {vtable, array} allocator functor, then calls BSTArrayBase::ReserveSlot with self+0x10 capa)
// BSTArrayAllocatorFunctor<BSScrapArrayAllocator> scrap-array init thunk: sub_140544dc0
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

// Struct_140544dc0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_140544dc0_fn {
    void* vtbl;                         // 00
    void* owner;                        // 08
};
extern "C" __int64 sub_140544dc0(__int64 functor /* src: GUESS (high) */) {
    clib::BSScrapArray<void>* self = (clib::BSScrapArray<void>*)functor;  // src: GUESS (medium)
    Struct_140544dc0_fn allocFunctor;  // {vtable, array}; src: GUESS (medium)
    try {
        allocFunctor.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.owner = (void*)functor;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&self->size, &allocFunctor, self->capacity, 0xC);
    } catch (...) {
        throw;
    }
}
