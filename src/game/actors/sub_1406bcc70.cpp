// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, then stores the pointed-to value at that index)
// sub_1406bcc70 -- BSTArray<void*> push: slot = sub_140ce0a20(arr+0x10, &{vtbl,arr}, arr->size(+8), 8); if valid, data[slot] = *val.
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1406bcc70_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406bcc70_data {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406bcc70_data) == 0x8, "Struct_1406bcc70_data layout");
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
extern "C" void sub_1406bcc70(clib::BSTArray<void>* arr, s64* val) {
    Functor functor((char*)arr);  // src: GUESS (medium) callback object passed to sub_140ce0a20
    unsigned slot;  // src: GUESS (medium) index returned by the reserve helper; ~0u means failure
    try {
        slot = BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->capacity, 8);
    } catch (...) { throw; }
    if (slot != 0xFFFFFFFFu) {
        Struct_1406bcc70_data* data = (Struct_1406bcc70_data*)arr;  // src: GUESS (medium) element storage of the array
        s64* elem = &(((long long*)data->entries))[slot];  // src: GUESS (medium) destination element at the returned slot
        *elem = *val;
    }
}
