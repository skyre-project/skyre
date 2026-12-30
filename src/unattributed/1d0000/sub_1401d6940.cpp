// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores the value at the returned index, which is push_back sem)
// BSTArray<void*> push_back (grow via allocator functor; functor dtor runs on unwind only)
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_1401d6940_arr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401d6940_arr {
    unsigned char _pad_0[0x8];
    long long capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d6940_arr) == 0x10, "Struct_1401d6940_arr layout");
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" void dtor_14010fd00(void*);
extern "C" char vtbl_1417e16e8[];
struct AllocFn23 {
    void* vt;
    void* arr;
};
extern "C" void sub_1401d6940(clib::BSTArray<void>* arr /* src: GUESS (high) */, s64* val /* src: GUESS (high) */) {
    AllocFn23 fn;  // src: GUESS (medium)
    fn.vt = vtbl_1417e16e8;
    fn.arr = arr;
    unsigned idx;  // src: GUESS (medium)
    try {
        idx = BSTArrayBase_AddUninitialized(&arr->size, &fn, ((Struct_1401d6940_arr*)arr)->capacity, 8);
    } catch (...) {
        dtor_14010fd00(&fn);
        throw;
    }
    // 0xffffffff is the reserve failure sentinel; skip the store in that case
    if (idx != 0xffffffffu) {
        s64* d = (long long*)arr->data + idx;  // src: GUESS (medium)
        *d = *val;
    }
}
