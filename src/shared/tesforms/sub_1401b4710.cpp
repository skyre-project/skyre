// name: BSTArray::Push  // src: GUESS (confidence: medium) (grows array via ReserveSlot, stores value at returned index, 0xffffffff failure check)
// BSTArray<void*> push_back (grow via allocator functor; functor dtor runs on unwind only)
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_1401b4710_arr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401b4710_arr {
    unsigned char _pad_0[0x8];
    long long capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b4710_arr) == 0x10, "Struct_1401b4710_arr layout");
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" void dtor_14010fd00(void*);
extern "C" char vtbl_1417e16e8[];
struct AllocFn23 {
    void* vt;
    void* arr;
};
extern "C" void sub_1401b4710(clib::BSTArray<void>* arr /* src: GUESS (medium) */, s64* val /* src: GUESS (medium) */) {
    AllocFn23 fn;  // src: GUESS (medium) allocator functor passed to the grow routine
    fn.vt = vtbl_1417e16e8;
    fn.arr = arr;
    unsigned idx;  // src: GUESS (medium) slot index returned by the grow routine, 0xffffffff on failure
    try {
        idx = BSTArrayBase_AddUninitialized(&arr->size, &fn, ((Struct_1401b4710_arr*)arr)->capacity, 8);
    } catch (...) {
        dtor_14010fd00(&fn);
        throw;
    }
    if (idx != 0xffffffffu) {
        s64* d = (long long*)arr->data + idx;  // src: GUESS (medium) element slot at the new index
        *d = *val;
    }
}
