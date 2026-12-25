// name: BSTArray<u64>::push_back  // src: GUESS (confidence: medium) (grows array via sub_140ce0a20, stores value in new slot)
// sub_14062e2e0: BSTArray<u64> add-entry. Builds a stack allocator functor {vtbl_1417e16e8, array} and calls
// sub_140ce0a20 (find/grow slot on the array state at +0x10, capacity at +8); stores *value into the new slot. (src: GUESS (low))
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct Functor {
    void* vptr;
    void* arr;
    Functor(void* a /* src: GUESS (medium) */) : vptr(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~Functor() { vptr = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
};
}

extern "C" unsigned sub_14062e2e0(clib::BSTArray<void>* arr /* src: GUESS (high) */, u64* value /* src: GUESS (high) */) {
    Functor allocator((char*)arr);  // src: GUESS (medium)
    unsigned slot = BSTArrayBase_AddUninitialized(&arr->size, &allocator, arr->capacity, 8);  // src: GUESS (medium)
    if (slot != 0xFFFFFFFFu) {
        u64* data = (u64*)arr->data;  // src: GUESS (medium) the u64 elements
        data[slot] = *value;
    }
    return slot;  // src: GUESS (low)
}
