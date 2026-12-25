// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (sibling of RemoveRange, element size 8, tail-shift helper with size-count arithmetic, called from Re)
// sub_14052fbc0 -- sibling instantiation of sub_14052fb00 (RemoveRange with clamped tail count)
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
#include "ni_ref_inc_dec.h"
#include "skd_ints.h"
extern "C" void sub_14052fbc0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */, unsigned cnt /* src: GUESS (medium) */) {
    unsigned size = arr->size;  // src: GUESS (medium) element count
    unsigned rem = size - idx - cnt;  // src: GUESS (medium) elements after the removed range
    unsigned take = cnt;  // src: GUESS (medium) clamped tail count
    if (rem < cnt) take = rem;
    void** data = (void**)arr->data;  // src: GUESS (medium) element buffer
    void** p = data + idx;  // src: GUESS (medium) cursor into removed range
    if (cnt) {
        u64 n = cnt;  // src: GUESS (medium) loop counter
        do {
            {
                NP t;
                t.p = *p;
            }
            p++;
            n--;
        } while (n);
        size = arr->size;
        data = (void**)arr->data;
    }
    BSTArrayBase_MoveItems(&arr->size, data, idx, size - take, take, 8);
    arr->size -= cnt;
}
