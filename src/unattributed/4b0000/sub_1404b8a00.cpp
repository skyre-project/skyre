// name: BSTArrayBase::ReserveSlot_Elem38  // src: GUESS (confidence: low) (thin wrapper passing a1's array fields, heap allocator functor, and fixed element size 0x38 to Reser)
// sub_1404b8a00: forwards a1's array (+0x10, cap at +0x8) to sub_140ce0a20 with a BSTArray heap-allocator functor and elem size 0x38.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

extern "C" unsigned sub_1404b8a00(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        struct {
            void* vt;
            void* arr;
        } allocator = {(void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)array};  // src: GUESS (medium) BSTArray allocator functor {vtable, array}
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 0x38);
    } catch (...) {
        throw;
    }
}
