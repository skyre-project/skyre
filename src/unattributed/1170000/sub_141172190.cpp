// name: ResolveSlotValue  // src: GUESS (confidence: low) (reads a slot pointer, forwards non-null value to sub_140cf3250, otherwise returns uninitialized)
#include "skd_ints.h"
// sub_141172190: if (*a1) return sub_140cf3250(*a1); else return uninitialised rax.

extern "C" __int64 RefCountImpl_Release(__int64 p);  // 140cf3250

extern "C" __int64 sub_141172190(s64* slot /* src: GUESS (low) */) {
    s64 uninitResult;  // src: GUESS (low) (never assigned, returned when value is zero)
    try {
        __int64 value = *slot;  // src: GUESS (medium)
        if (value)
            return RefCountImpl_Release(value);
        return uninitResult;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
