// name: BSTArrayBase::InsertAt  // src: GUESS (confidence: low) (forwards count, data, capacity and index plus elem size 8 to an allocator-taking array helper return)
// sub_140190180: builds a BSTArrayAllocatorFunctor {vtbl, a1} and forwards a1's array (count at +0x10, data at +0, cap at +8) plus index a2 and elem size 8 to sub_140ce0ab0.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct AllocFunctor {
    void* vt;
    void* obj;
};
}

// Forwards the array's data, capacity and count to the array helper with the allocator functor.
extern "C" bool sub_140190180(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    AllocFunctor allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.obj = array;
    try {
        // elem size 8: the element stride passed to the helper, kept as a literal
        return BSTArrayBase_InsertUninitialized(&array->size, &allocator, array->data, array->capacity, index, 8);
    } catch (...) {
        throw;
    }
}
