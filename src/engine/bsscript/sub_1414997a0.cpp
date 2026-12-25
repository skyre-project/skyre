// name: BSTArray<BSScript::BoundScript::PropertySetting,BSScrapArrayAllocator>::AddUninitialized  // src: FO4_PDB (order: between 141498f90 and 141499b90; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 50, here 63)
// Scrap-array allocator thunk: forwards this+0x18 / this+0x10 with a BSScrapArrayAllocator functor and size 0x20 to sub_140ce0a20.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417efb40[];

// Struct_1414997a0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1414997a0_fn {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* owner;    // 08
};
extern "C" unsigned sub_1414997a0(clib::BSScrapArray<void>* self /* src: GUESS (medium) (object whose +0x10/+0x18 hold the array fields) */) {
    try {
        Struct_1414997a0_fn f = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, self};  // {vtable, array}: retail stores the array (first argument) at functor+8  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(&self->size, &f, self->capacity, 0x20);
    } catch (...) {
        throw;
    }
}
