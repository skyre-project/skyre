// name: BSTScrapArray::Push  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot with a scrap-allocator functor, then stores the value at data[idx])
// sub_1411b8a50 -- BSTArray<void*, BSScrapArrayAllocator> slot-reserve + store: build the scrap-allocator
// functor {vtbl_1417efb40, array}, ask sub_140ce0a20(array+0x18, &functor, size@+0x10, 8) for the slot index and
// store *param_2 at data(+8)[idx] unless it returns -1.
#include "types/_nested.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "skd_ints.h"

extern "C" char vtbl_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20

extern "C" void sub_1411b8a50(clib::BSScrapArray<void>* arr /* src: GUESS (medium) */, u64* val /* src: GUESS (medium) */) {
    struct Functor {
        void* vtbl;
        void* owner;
    } f;  // src: GUESS (medium)
    f.vtbl = vtbl_1417efb40;
    f.owner = arr;
    unsigned idx;  // src: GUESS (medium)
    try {
        idx = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);
    } catch (...) {
        throw;
    }
    // -1 means ReserveSlot failed; nothing is stored in that case
    if (idx != 0xffffffffu)
        ((unsigned long long*)arr->data)[idx] = *val;  // data(+8)[idx]
}
