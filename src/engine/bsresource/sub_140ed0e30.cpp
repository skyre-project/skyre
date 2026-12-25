// name: BSTArray<void*>::Push  // src: GUESS (confidence: high) (header comment describes append and index return)
// sub_140ed0e30 -- BSTArray<void*>::Push (append a pointer element): reserves one slot via the heap-allocator
// functor (sub_140ce0a20 on the size field at +0x10, capacity at +8) and stores *pVal there; returns the index
// (0xFFFFFFFF on failure, element not stored).
#include "field_spin_array_push_erase.h"

// Opaque_140ed0e30_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed0e30_arr;

// Opaque_140ed0e30_pVal: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed0e30_pVal;

extern "C" unsigned sub_140ed0e30(Opaque_140ed0e30_arr* arr /* src: GUESS (high) */, Opaque_140ed0e30_pVal* pVal /* src: GUESS (high) */) {
    return ArrPush(arr, pVal);
}
