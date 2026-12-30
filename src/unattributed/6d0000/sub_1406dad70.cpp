// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot helper, then stores *val at the returned index)
// sub_1406dad70 -- BSTArray<void*> push: slot = sub_140ce0a20(arr+0x10, &{vtbl,arr}, arr->size(+8), 8); if valid, data[slot] = *val.
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1406dad70_pp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406dad70_pp {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406dad70_pp) == 0x8, "Struct_1406dad70_pp layout");
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* a /* src: GUESS (low) */, void* functor /* src: GUESS (low) */, unsigned int n /* src: GUESS (low) */, unsigned int sz /* src: GUESS (low) */);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
namespace {
struct Functor {
    void* vtbl;
    void* arr;
    Functor(void* a /* src: GUESS (medium) */) : vtbl(vtbl_1417e16e8), arr(a) {}
};
}
extern "C" void sub_1406dad70(clib::BSTArray<void>* arr /* src: GUESS (medium) */, s64* val /* src: GUESS (medium) */) {
    Functor f((char*)arr);  // src: GUESS (medium) functor passed to the reserve helper
    unsigned slot;  // src: GUESS (medium) index returned by the helper, ~0 means failure
    try {
        slot = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);
    } catch (...) { throw; }
    if (slot != 0xFFFFFFFFu) {
        Struct_1406dad70_pp* pp = (Struct_1406dad70_pp*)arr;  // src: GUESS (medium) data pointer of the array
        s64* elem = &((long long*)pp->entries)[slot];  // src: GUESS (medium) element slot in the array data
        *elem = *val;
    }
}
