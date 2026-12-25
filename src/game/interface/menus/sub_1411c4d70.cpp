// name: ScrapHeap::Deallocate_Swapped  // src: GUESS (confidence: medium) (ScrapHeap::Deallocate with its arguments in the other order: a cleanup helper)
// sub_1411c4d70: forwards (a1,a2) to sub_140cdfc60(a2,a1) under an EH frame (thunk).
#include "types/ScrapHeap.h"

extern "C" void sub_1411c4d70(unsigned long long block /* src: GUESS (low) */, ScrapHeap* heap /* src: GUESS (medium) */) {
    // Thunk: callee is ScrapHeap::Deallocate; argument order is swapped.
    try {
        heap->Deallocate(block);
    } catch (...) {
        throw;
    }
}
