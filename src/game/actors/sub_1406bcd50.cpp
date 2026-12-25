// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores the value at data[idx]; push-style insert)
// sub_1406bcd50 -- BSTArray<void*>::push-style insert: build the heap-allocator functor {vtbl, array},
// ask sub_140ce0a20(array+0x10, &functor, size@+8, 8) for the slot index and store *param_2 there
// (data pointer @+0, element size 8) unless it returns -1.
#include "types/_nested.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "skd_ints.h"

extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20

extern "C" void sub_1406bcd50(clib::BSTArray<void>* arr /* src: GUESS (medium) */, u64* val /* src: GUESS (medium) */) {
    struct Functor {
        void* vtbl;
        void* owner;
    } f;  // src: GUESS (medium) allocator functor, layout from the stores
    f.vtbl = vtbl_1417e16e8;
    f.owner = arr;
    unsigned idx;  // src: GUESS (medium) slot index returned by sub_140ce0a20, -1 means no slot
    try {
        idx = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);
    } catch (...) {
        throw;
    }
    if (idx != 0xffffffffu)
        ((unsigned long long*)arr->data)[idx] = *val;
}
