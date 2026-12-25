// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds heap allocator functor over array, forwards capacity and 8-byte element size to BSTArrayBase:)
// sub_1409f0ff0: BSTArray<8-byte> grow/alloc forwarder using heap allocator functor
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
namespace {
// vtable pointer and owning array for the allocator callback
struct AllocFunctor {
    void** vt;
    char* self;
};
}
extern "C" unsigned sub_1409f0ff0(clib::BSTArray<void>* arr /* src: GUESS (high) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.self = (char*)arr;
        return BSTArrayBase_AddUninitialized(&arr->size, &allocator, arr->capacity, 8);
    } catch (...) {
        throw;
    }
}
