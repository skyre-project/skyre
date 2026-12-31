// name: BSTArray::Erase  // src: GUESS (confidence: medium) (wrapper erases [idx, idx+count from array, shrinking the size field at +0x10)
// sub_140ed3610 -- BSTArray<void*>::Erase(idx, count): shifts the tail down over [idx, idx+count) (count clamped
// to what remains) via sub_140ce0980, then shrinks the size field (+0x10) by count.
#include "field_spin_array_push_erase.h"
#include "types/ListenerSet.h"

extern "C" void sub_140ed3610(ListenerSet* arr, unsigned idx, unsigned n) {
    ArrErase(arr, idx, n);
}
