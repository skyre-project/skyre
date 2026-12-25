// name: BSTArray_InsertAt  // src: GUESS (confidence: low) (wraps a grow/insert helper, passes array data, capacity, count, index and element size 4)
// Forwards to BSTArray-style grow/insert helper using a heap-allocator functor built from a1.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
namespace {
struct Functor {
    void* vt;
    char* self;
};
}
extern "C" bool sub_14090d630(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    try {
        Functor f;  // src: GUESS (high) (local functor passed by address to the helper)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = (char*)array;
        // array layout: data at +0, capacity at +8, count at +0x10
        return BSTArrayBase_InsertUninitialized(&array->size, &f, array->data, array->capacity, index, 4);
    } catch (...) {
        throw;
    }
}
