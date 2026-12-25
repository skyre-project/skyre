// name: BSTArray::AllocateSlot  // src: GUESS (confidence: medium) (builds allocator functor over array, passes size field at +0x10, capacity, and 8 to ReserveSlot)
// sub_1403cc0c0: build BSTArrayHeapAllocator functor on stack (EH-framed) and call array alloc helper with size 8.
#include "types/_nested.h"
#include <stdint.h>
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
namespace {
struct AllocFunctor {
    void* vtbl;
    void* self;
};
}
extern "C" unsigned sub_1403cc0c0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
    AllocFunctor fn = {vtbl_1417e16e8, ((char*)arr)};  // src: GUESS (medium)
    return BSTArrayBase_AddUninitialized(&arr->size, &fn, arr->capacity, 8);
}
