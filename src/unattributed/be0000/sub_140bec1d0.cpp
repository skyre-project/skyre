// name: BSTArray<AnimVariableCacheInfo,BSTArrayHeapAllocator>::Add  // src: GUESS (confidence: high) (appends variable name and value pointer and returns the index; the cached graph variable getters use it)
// sub_140bec1d0: BSTArray-style grow-and-insert of a 16-byte element {BSString-like a2 copy, a3}
// (data +0, capacity +8, size +0x10); returns the index or -1.
#include "types/_nested.h"

// Opaque_140bec1d0_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bec1d0_value;

namespace {
// Struct_140bec1d0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bec1d0_elem {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140bec1d0_elem) == 0x10, "Struct_140bec1d0_elem layout");
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];

namespace {
struct Functor {
    void* vtbl;
    void* arr;
};
}

extern "C" unsigned sub_140bec1d0(clib::BSTArray<void>* array /* src: GUESS (medium) */, void* const* src /* src: GUESS (medium) */, Opaque_140bec1d0_value* value /* src: GUESS (medium) */) {
    Functor functor;  // src: GUESS (medium)
    functor.vtbl = vtbl_1417e16e8;
    functor.arr = array;
    unsigned index = BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, 0x10);  // src: GUESS (medium)
    functor.vtbl = vtbl_1417e1408;
    if (index != 0xFFFFFFFFu) {
        Struct_140bec1d0_elem* elem = &((Struct_140bec1d0_elem*)(*(char**)array))[(unsigned long long)index];  // src: GUESS (medium)
        BSFixedString_ctor_b1040(elem, (void*)src);
        elem->unk08 = value;
    }
    return index;  // src: GUESS (low)
}
