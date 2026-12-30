// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot at the array's size, then stores the value at that index)
// sub_1405d60d0 -- BSTArray<void*> push: slot = sub_140ce0a20(arr+0x10, &{vtbl,arr}, arr->size(+8), 8); if valid, data[slot] = *val.
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1405d60d0_pp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d60d0_pp {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d60d0_pp) == 0x8, "Struct_1405d60d0_pp layout");
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* a, void* functor, unsigned int n, unsigned int sz);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
namespace {
struct Functor {
    void* vtbl;
    void* arr;
    Functor(void* a) : vtbl(vtbl_1417e16e8), arr(a) {}
};
}
extern "C" void sub_1405d60d0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, s64* val /* src: GUESS (medium) */) {
    Functor f((char*)arr);  // src: GUESS (medium) functor passed to ReserveSlot
    unsigned i;  // src: GUESS (medium) reserved slot index, 0xFFFFFFFF on failure
    try {
        i = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);
    } catch (...) { throw; }
    if (i != 0xFFFFFFFFu) {
        Struct_1405d60d0_pp* pp = (Struct_1405d60d0_pp*)arr;  // src: GUESS (low) array data pointer
        s64* d = &((long long*)pp->entries)[i];  // src: GUESS (medium) element slot at reserved index
        *d = *val;
    }
}
