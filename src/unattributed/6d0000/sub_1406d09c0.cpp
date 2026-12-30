// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot helper, then stores the value at that index)
// sub_1406d09c0 -- BSTArray<void*> push: slot = sub_140ce0a20(arr+0x10, &{vtbl,arr}, arr->size(+8), 8); if valid, data[slot] = *val.
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1406d09c0_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d09c0_data {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d09c0_data) == 0x8, "Struct_1406d09c0_data layout");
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
extern "C" void sub_1406d09c0(clib::BSTArray<void>* arr /* src: GUESS (medium) array being pushed to */, s64* val /* src: GUESS (medium) pointer to the value to store */) {
    Functor f((char*)arr);  // src: GUESS (medium) callback context handed to the reserve helper
    unsigned slot;  // src: GUESS (medium) index returned by the grow/reserve helper; 0xFFFFFFFF = failure
    try {
        slot = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);
    } catch (...) { throw; }
    if (slot != 0xFFFFFFFFu) {
        Struct_1406d09c0_data* data = (Struct_1406d09c0_data*)arr;  // src: GUESS (medium) array storage pointer at offset 0
        s64* elem = &((long long*)data->entries)[slot];  // src: GUESS (medium) destination element
        *elem = *val;
    }
}
