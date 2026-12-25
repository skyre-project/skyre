// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor with array as owner, forwards array size field and capacity to BSTArrayBase)
// sub_1404b4a80: build BSTArrayAllocatorFunctor on stack and call array grow/alloc helper (size 8 elems)
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    void* pad;
};
}

extern "C" unsigned sub_1404b4a80(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    AllocFunctor allocator;  // src: GUESS (medium) stack functor passed to grow helper
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = array;
    try {
        return BSTArrayBase_AddUninitialized((unsigned*)((__int64)array + 0x10), &allocator,
                                             array->capacity, 8);
    } catch (...) {
        throw;
    }
}
