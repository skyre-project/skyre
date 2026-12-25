// name: BSTArray8BytePair::PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then writes two dwords of the element at the new index; caller is A)
// sub_14017e000 -- BSTArray<8-byte elem> push: grow via allocator-functor then copy element
#include "types/_nested.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* sz, void* functor, unsigned int cur, unsigned int elem);  // 140ce0a20
struct Functor {
    void* vt; /* src: GUESS (medium) */
    void* arr; /* src: GUESS (medium) */
};
extern "C" void sub_14017e000(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned* elem /* src: GUESS (medium) */) {
    Functor f;  // src: GUESS (medium)
    f.vt = vtbl_1417e16e8;
    f.arr = arr;
    unsigned idx = BSTArrayBase_AddUninitialized(&arr->size, &f, ((long long*)arr)[1], 8);  // src: GUESS (medium)
    if (idx != 0xffffffffu) {
        unsigned* d = (unsigned*)arr->data;  // src: GUESS (medium) [retyped d -> unsigned*: GUESS (confidence: low), read off the code]
        *(d + (unsigned long long)idx * 2) = elem[0];
        *(d + 1 + (unsigned long long)idx * 2) = elem[1];
    }
}
