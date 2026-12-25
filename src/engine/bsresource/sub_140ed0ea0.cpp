// name: BSTArray<void*>::Push  // src: GUESS (confidence: medium) (thin wrapper over ArrPush reserving a slot and storing the value; duplicate of sub_140ed0e30, which )
// sub_140ed0ea0 -- BSTArray<void*>::Push, identical body to sub_140ed0e30 (second instantiation): reserves one slot
// through the heap-allocator functor and stores *pVal; returns the index or 0xFFFFFFFF.
#include "types/BSTEventSource.h"
#include "field_spin_array_push_erase.h"

// Opaque_140ed0ea0_pVal: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed0ea0_pVal;

extern "C" unsigned sub_140ed0ea0(BSTEventSource* arr, Opaque_140ed0ea0_pVal* pVal) {
    return ArrPush(arr, pVal);
}
