// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over array, forwards to ReserveSlot with capacity and 0x80 growth)
// Builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20 with a1+0x10, cap=*(a1+8), 0x80.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

extern "C" unsigned sub_14064ada0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    struct Functor {
        void** vt;  // src: GUESS (low) allocator vtable
        char* self;  // src: GUESS (medium) array the functor wraps
    } f;  // src: GUESS (medium) stack functor passed to ReserveSlot
    try {
        f.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 0x80);
    } catch (...) {
        throw;
    }
}
