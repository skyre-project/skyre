// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot with a grow functor, then copies the 0x18-byte element in)
// sub_1404e5d10 -- BSTArray push-back of a 0x18-byte element (grow via sub_140ce0a20 with the heap-allocator functor), then copy it into the new slot.
#include "types/_nested.h"
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
namespace {
struct Functor {
    void* vt;  // src: GUESS (medium)
    void* arr;  // src: GUESS (medium)
    Functor(void* owner /* src: GUESS (medium) */) : vt(vtbl_1417e16e8), arr(owner) {}
    ~Functor() { vt = vtbl_1417e1408; }
};
struct Elem {
    long long a, b;
    double c;
};  // src: GUESS (low) -- 0x18-byte element, field types from copy shape only
}
extern "C" void sub_1404e5d10(clib::BSTArray<void>* arr /* src: GUESS (high) */, Elem* elem /* src: GUESS (medium) */) {
    unsigned idx;  // src: GUESS (medium) -- slot index returned by ReserveSlot
    {
        Functor f((char*)arr);  // grow functor, scoped so its dtor runs before the copy
        idx = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 0x18);
    }
    if (idx != 0xffffffff) ((Elem*)arr->data)[idx] = *elem;
}
