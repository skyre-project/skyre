// name: TryForwardNonNullSlot  // src: GUESS (confidence: low) (loads *slot, tail-calls sub_140cf3250 only when non-null, otherwise returns garbage; EH wrapper)
#include "skd_ints.h"
// Loads *a1 and tail-calls sub_140cf3250 on non-null, else returns the uninitialized result (EH-framed thunk).

extern "C" __int64 RefCountImpl_Release(__int64 v /* src: GUESS (low) */);  // 140cf3250

extern "C" __int64 sub_14117be00(s64* slot /* src: GUESS (low) */) {
    s64 result;  // src: GUESS (low)
    try {
        __int64 value = *slot;  // src: GUESS (medium)
        if (value)
            return RefCountImpl_Release(value);
    } catch (...) {
        throw;
    }
    return result;
}
