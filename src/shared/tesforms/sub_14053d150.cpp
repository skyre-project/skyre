// name: clib::BSTArray<void*>::Push  // src: GUESS (confidence: medium) (Reserves a slot via BSTArrayBase::ReserveSlot, then stores *val at data[slot]; generic array append)
// sub_14053d150 -- BSTArray<void*> push: slot = sub_140ce0a20(arr+0x10, &{vtbl,arr}, arr->size(+8), 8); if valid, data[slot] = *val.
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14053d150_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053d150_data {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14053d150_data) == 0x8, "Struct_14053d150_data layout");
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
extern "C" void sub_14053d150(clib::BSTArray<void>* arr, s64* val) {
    Functor functor((char*)arr);  // src: GUESS (medium)
    unsigned slot;  // src: GUESS (medium)
    try {
        slot = BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->capacity, 8);
    } catch (...) { throw; }
    // 0xFFFFFFFF means the reserve/grow call failed, so nothing is stored.
    if (slot != 0xFFFFFFFFu) {
        Struct_14053d150_data* data = (Struct_14053d150_data*)arr;  // src: GUESS (medium)
        s64* dst = &(((long long*)data->entries))[slot];  // src: GUESS (medium)
        *dst = *val;
    }
}
