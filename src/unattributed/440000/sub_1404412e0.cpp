// name: BSTArray_Add_0x24  // src: GUESS (confidence: high) (grows through sub_140ce0a20 with the heap allocator functor and element size 0x24, then copies 0x24 bytes into the new slot)
// BSTArray<T>::push_back for a 0x24-byte trivially copyable T: returns the new index, or -1 when the grow failed
// (nothing is copied then).
#include "types/_nested.h"
#include "global_names.h"  // global names

// Opaque_1404412e0_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404412e0_arr;

extern "C" char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator> vtable
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned int cap, unsigned int elemSize);  // 140ce0a20

namespace {
struct Functor {
    void* vtbl;
    void* arr;
};
struct Elem {
    unsigned d[9];  // 0x24
};
}

extern "C" unsigned sub_1404412e0(clib::BSTArray<void>* a /* src: GUESS (medium) base pointer aliasing the array header */, const void* key /* src: GUESS (medium) */) {
    Functor f;  // src: GUESS (medium) allocator functor passed to the grow call
    f.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.arr = a;
    unsigned idx = BSTArrayBase_AddUninitialized(&a->size, &f, a->capacity, 0x24);  // src: GUESS (high) new index or -1 on failure
    if (idx != 0xFFFFFFFFu) {
        Elem* data = (Elem*)a->data;  // src: GUESS (medium) element buffer of the array
        data[idx] = *(const Elem*)key;
    }
    return idx;
}
