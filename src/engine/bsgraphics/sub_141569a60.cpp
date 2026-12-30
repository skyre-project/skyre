// name: BSTArray::InsertAt8  // src: GUESS (confidence: medium) (reserves room at idx via callee with elemSize 8, then stores *src at data[idx])
// sub_141569a60 -- BSTArray<8-byte> insert-at helper: make room at idx, store *src
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "skd_ints.h"

namespace {
// Struct_141569a60_arr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141569a60_arr {
    unsigned char _pad_0[0x8];
    long long capacity;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141569a60_arr) == 0x10, "Struct_141569a60_arr layout");
}

extern "C" char vtbl_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* sz /* src: GUESS (low) */, void* functor /* src: GUESS (low) */, void* data /* src: GUESS (medium) */, unsigned int cur /* src: GUESS (low) */, unsigned int idx /* src: GUESS (medium) */, int elem /* src: GUESS (medium) */);  // 140ce0ab0
struct Functor {
    void* vt /* src: GUESS (medium) */;
    void* arr /* src: GUESS (medium) */;
};
extern "C" void sub_141569a60(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */, s64* src /* src: GUESS (medium) */) {
    Functor f;  // src: GUESS (medium) (callee's functor argument)
    f.vt = vtbl_1417e16e8;
    f.arr = arr;
    char ok = BSTArrayBase_InsertUninitialized(&arr->size, &f, arr->data, ((Struct_141569a60_arr*)arr)->capacity, idx, 8);  // src: GUESS (medium) (nonzero return means slot was reserved)
    if (ok != 0) ((long long*)arr->data)[(unsigned long long)idx] = *src;
}
