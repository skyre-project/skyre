// name: BSTArray::Resize  // src: GUESS (confidence: medium) (destroys tail on shrink, grows to n+n/4 headroom, generic 24-byte array, folder unrelated)
// sub_140e44ee0 -- vector<24-byte>::resize(n): shrink (destroy tail, maybe trim storage), grow (realloc
// to n + n/4) when beyond capacity, otherwise just set the size.
#include "types/IntervalRangeArray.h"
#include "skd_ints.h"
#include "types/Struct_IntervalRangeArray_data_el.h"

namespace {
// Struct_140e44ee0_vec: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e44ee0_vec {
    unsigned char _pad_0[0x10];
    long long capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e44ee0_vec) == 0x18, "Struct_140e44ee0_vec layout");
}

struct IntervalRangeArray;
extern "C" void sub_140e3e500(void*, unsigned long long);
extern "C" void BSTArrayBase_Resize_44cc0(IntervalRangeArray*, IntervalRangeArray*, unsigned long long);  // 140e44cc0
extern "C" void sub_140e44ee0(IntervalRangeArray* vec /* src: GUESS (medium) */, IntervalRangeArray* src /* src: GUESS (low) */, u64 newSize /* src: GUESS (high) */) {
    if (newSize < (unsigned long long)vec->count) {
        // shrink: destroy elements [newSize, size)
        sub_140e3e500((void*)&((Struct_IntervalRangeArray_data_el*)vec->data)[newSize], (long long)vec->count - newSize);
        if (newSize < (unsigned long long)((Struct_140e44ee0_vec*)vec)->capacity >> 1) BSTArrayBase_Resize_44cc0(vec, src, newSize);
        vec->count = newSize;
        return;
    }
    if ((unsigned long long)((Struct_140e44ee0_vec*)vec)->capacity <= newSize) {
        // grow beyond capacity: reallocate with headroom of n/4
        BSTArrayBase_Resize_44cc0(vec, src, (newSize >> 2) + newSize);
        vec->count = newSize;
        return;
    }
    vec->count = newSize;
}
