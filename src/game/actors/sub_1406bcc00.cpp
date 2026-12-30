// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores *val at data[slot]; generic array push)
// sub_1406bcc00 -- BSTArray<void*> push: slot = sub_140ce0a20(arr+0x10, &{vtbl,arr}, arr->size(+8), 8); if valid, data[slot] = *val.
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1406bcc00_pp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406bcc00_pp {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406bcc00_pp) == 0x8, "Struct_1406bcc00_pp layout");
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* a, void* functor, unsigned int n, unsigned int sz);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
namespace {
struct Functor {
    void* vtbl;
    void* arr;  // src: GUESS (medium) array the functor refers to
    Functor(void* a /* src: GUESS (medium) */) : vtbl(vtbl_1417e16e8), arr(a) {}
};
}
extern "C" void sub_1406bcc00(clib::BSTArray<void>* arr /* src: GUESS (medium) */, s64* val /* src: GUESS (medium) */) {
    Functor f((char*)arr);  // src: GUESS (medium) functor passed to the slot allocator
    unsigned slot;  // src: GUESS (medium) slot index returned by sub_140ce0a20
    try {
        slot = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);
    } catch (...) { throw; }
    if (slot != 0xFFFFFFFFu) {  // 0xFFFFFFFF means no slot was found
        Struct_1406bcc00_pp* pp = (Struct_1406bcc00_pp*)arr;  // src: GUESS (low) data pointer of the array
        s64* dest = &(((long long*)pp->entries))[slot];  // src: GUESS (medium) destination element
        *dest = *val;
    }
}
