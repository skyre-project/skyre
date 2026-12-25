// name: BSScrapArray::Reserve  // src: GUESS (confidence: low) (forwards array fields to BSTArrayBase::ReserveSlot with a scrap-allocator functor)
// sub_140c40980: forwards owner array fields to sub_140ce0a20 with a scrap-array allocator functor (size 0x48)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

// Struct_140c40980_allocFunctor: an allocator functor on the stack, {vtable, array} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_140c40980_allocFunctor {
    void* vtbl;                         // 00
    clib::BSScrapArray<void>* array;    // 08
};
extern "C" char DAT_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_140c40980(clib::BSScrapArray<void>* owner /* src: GUESS (low) */) {
    try {
        Struct_140c40980_allocFunctor allocFunctor = {(void*)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, owner};  // {vtable, array}: retail stores the array (first argument) at functor+8 (src: GUESS (low))
        return BSTArrayBase_AddUninitialized(&owner->size, &allocFunctor,  // src: GUESS (low)
                                             owner->capacity, 0x48);
    } catch (...) {
        throw;
    }
}
