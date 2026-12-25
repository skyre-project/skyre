// name: MenuSlot_ForwardIfNonNull  // src: GUESS (confidence: low) (loads a pointer slot, forwards non-null value to sub_140cf3250, else returns 0)
#include "skd_ints.h"
// sub_14091bfe0: load *a1; if non-null, return sub_140cf3250(*a1), else return 0.

extern "C" long long RefCountImpl_Release(long long);  // 140cf3250

extern "C" long long sub_14091bfe0(s64* slot /* src: GUESS (low) */) {
    try {
        long long value = *slot;  // src: GUESS (low)
        if (value)
            return RefCountImpl_Release(value);
    } catch (...) {
        throw;
    }
    return 0;
}
