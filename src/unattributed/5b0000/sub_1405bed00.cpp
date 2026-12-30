// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot then writes the value into the data array; generic push, class uncle)
// sub_1405bed00 -- BSTArray<void*> push: slot = sub_140ce0a20(arr+0x10, &{vtbl,arr}, arr->size(+8), 8); if valid, data[slot] = *val.
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1405bed00_dataPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405bed00_dataPtr {
    void* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405bed00_dataPtr) == 0x8, "Struct_1405bed00_dataPtr layout");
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
extern "C" void sub_1405bed00(clib::BSTArray<void>* arr, s64* val) {
    Functor functor((char*)arr);  // src: GUESS (medium) callback object passed to sub_140ce0a20
    unsigned slot;  // src: GUESS (medium) index returned by the reserve helper, 0xFFFFFFFF = failure
    try {
        slot = BSTArrayBase_AddUninitialized(&arr->size, &functor, arr->capacity, 8);
    } catch (...) { throw; }
    if (slot != 0xFFFFFFFFu) {
        Struct_1405bed00_dataPtr* dataPtr = (Struct_1405bed00_dataPtr*)arr;  // src: GUESS (medium) array data pointer
        s64* elem = &((long long*)dataPtr->entries)[slot];  // src: GUESS (medium) element being written
        *elem = *val;
    }
}
