// name: BSTArray::RemoveRange  // src: GUESS (confidence: medium) (releases NiPointer elements in range, compacts tail via sub_140ce0980, decrements count; caller Remo)
// sub_14052fb00 -- BSTArray<NiPointer<T>> RemoveRange(idx,cnt) with clamped tail count; release elems then compact
#include "types/_nested.h"
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
#include "ni_ref_inc_dec.h"
#include "skd_ints.h"
struct NiRefObject;
extern "C" void sub_14052fb00(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    unsigned size = array->size;  // src: GUESS (medium) element count
    unsigned rem = size - index - count;  // src: GUESS (medium) elements after the removed range
    unsigned take = count;  // src: GUESS (medium) clamped tail count
    if (rem < count) take = rem;
    NiRefObject** data = (NiRefObject**)array->data;  // src: GUESS (medium) element buffer (NiPointer elements: refcount +8, release through slot 1 DeleteThis)
    NiRefObject** cursor = data + index;  // src: GUESS (medium) first element to release
    if (count) {
        u64 remaining = count;  // src: GUESS (medium)
        do {
            // Each NP temporary releases its reference when the block ends.
            {
                NP t;
                t.p = *cursor;
            }
            cursor++;
            remaining--;
        } while (remaining);
        size = array->size;
        data = (NiRefObject**)array->data;
    }
    BSTArrayBase_MoveItems(&array->size, data, index, size - take, take, 8);
    array->size -= count;
}
