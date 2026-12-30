// name: GFxMovieRoot_MemoryContextImpl_HeapLimit::OnFreeSegment  // src: GUESS (confidence: low) (when the limit is over the start value, lowers it by the freed size and sets it on the heap)
// sub_140d4c870 -- when the value at +0x20 exceeds both +0x10 and n, lowers it by n and calls virtual slot 6 of obj
// with (new value, n).
// retail runs it before the main menu. From the bytes.
#include "types/GVClass_141a2e128.h"
extern "C" void sub_140d4c870(GVClass_141a2e128* self, void* obj, unsigned long long n) {
    unsigned long long v = self->currentLimit;
    if (v <= self->userLimit) return;
    if (v <= n) return;
    v -= n;
    self->currentLimit = v;
    (*(void (**)(void*, unsigned long long, unsigned long long))(*(char**)obj + 0x30))(obj, v, n);
}
