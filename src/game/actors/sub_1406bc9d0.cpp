// name: BSTArray_Push  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, then stores the value at that index)
// sub_1406bc9d0 -- BSTArray<void*> push: slot = sub_140ce0a20(arr+0x10, &{vtbl,arr}, arr->size(+8), 8); if valid, data[slot] = *val.
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1406bc9d0_dataPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406bc9d0_dataPtr {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406bc9d0_dataPtr) == 0x8, "Struct_1406bc9d0_dataPtr layout");
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* base /* src: GUESS (medium) */, void* functor /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, unsigned int elemSize /* src: GUESS (medium) */);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
namespace {
struct Functor {
    void* vtbl;  // src: GUESS (medium) callback vtable
    void* arr;  // src: GUESS (medium) array being reserved into
    Functor(void* a /* src: GUESS (low) */) : vtbl(vtbl_1417e16e8), arr(a) {}
};
}
extern "C" void sub_1406bc9d0(clib::BSTArray<void>* arr /* src: GUESS (high) */, s64* val /* src: GUESS (high) value being pushed */) {
    Functor f((char*)arr);  // src: GUESS (medium) reservation callback state
    unsigned slot;  // src: GUESS (medium) index returned by sub_140ce0a20, 0xFFFFFFFF = invalid
    try {
        slot = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);
    } catch (...) { throw; }
    if (slot != 0xFFFFFFFFu) {
        Struct_1406bc9d0_dataPtr* dataPtr = (Struct_1406bc9d0_dataPtr*)arr;  // src: GUESS (medium) array data pointer at +0
        s64* elem = &(((long long*)dataPtr->entries))[slot];  // src: GUESS (medium) element at slot
        *elem = *val;
    }
}
