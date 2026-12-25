// name: BSTArray<void*>::Erase  // src: GUESS (confidence: medium) (thin wrapper forwarding array, index and count to ArrErase; comment names the instantiation)
// sub_140ed36d0 -- BSTArray<void*>::Erase(idx, count), third instantiation (same body as sub_140ed3610).
#include "types/BSTEventSource.h"
#include "field_spin_array_push_erase.h"

extern "C" void sub_140ed36d0(BSTEventSource* arr, unsigned idx, unsigned n) {
    ArrErase(arr, idx, n);
}
