// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores *val at data[slot]; a BSTEventSource caller suggests li)
// sub_1406d0aa0 -- BSTArray<void*> push: slot = sub_140ce0a20(arr+0x10, &{vtbl,arr}, arr->size(+8), 8); if valid, data[slot] = *val.
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1406d0aa0_elems: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d0aa0_elems {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d0aa0_elems) == 0x8, "Struct_1406d0aa0_elems layout");
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* a, void* functor, unsigned int n, unsigned int sz);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
namespace {
struct Functor {
    void* vtbl;
    void* arr;
    Functor(void* a /* src: GUESS (medium) */) : vtbl(vtbl_1417e16e8), arr(a) {}
};
}
extern "C" void sub_1406d0aa0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, s64* val /* src: GUESS (medium) */) {
    Functor functor((char*)arr);  // src: GUESS (medium) -- callback object passed to sub_140ce0a20
    unsigned slot;  // src: GUESS (medium) -- index returned by the grow/reserve helper
    try {
        slot = BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->capacity, 8);
    } catch (...) { throw; }
    if (slot != 0xFFFFFFFFu) {
        Struct_1406d0aa0_elems* elems = (Struct_1406d0aa0_elems*)arr;  // src: GUESS (medium) -- element storage pointer
        s64* dst = &((long long*)elems->entries)[slot];  // src: GUESS (medium) -- destination element
        *dst = *val;
    }
}
