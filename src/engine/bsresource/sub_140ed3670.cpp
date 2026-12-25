// name: BSTArray<void*>::Erase  // src: GUESS (confidence: medium) (thin wrapper forwarding arr, idx, count to ArrErase; header comment names BSTArray<void*>::Erase)
// sub_140ed3670 -- BSTArray<void*>::Erase(idx, count), second instantiation (same body as sub_140ed3610).
#include "field_spin_array_push_erase.h"

// Opaque_140ed3670_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed3670_arr;

extern "C" void sub_140ed3670(Opaque_140ed3670_arr* arr, unsigned idx, unsigned n) {
    ArrErase(arr, idx, n);
}
