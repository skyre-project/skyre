// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores *val at the returned index)
// sub_1406bcdc0 -- BSTArray<void*> push: slot = sub_140ce0a20(arr+0x10, &{vtbl,arr}, arr->size(+8), 8); if valid, data[slot] = *val.
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1406bcdc0_pp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406bcdc0_pp {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406bcdc0_pp) == 0x8, "Struct_1406bcdc0_pp layout");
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
extern "C" void sub_1406bcdc0(clib::BSTArray<void>* arr /* src: GUESS (high) */, s64* val /* src: GUESS (medium) */) {
    Functor f((char*)arr);  // src: GUESS (low)
    unsigned i;  // src: GUESS (low) slot index returned by sub_140ce0a20
    try {
        i = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);
    } catch (...) { throw; }
    if (i != 0xFFFFFFFFu) {  // 0xFFFFFFFF = no slot
        Struct_1406bcdc0_pp* pp = (Struct_1406bcdc0_pp*)arr;  // src: GUESS (low)
        s64* d = &(((long long*)pp->entries))[i];  // src: GUESS (low) element slot in the array
        *d = *val;
    }
}
