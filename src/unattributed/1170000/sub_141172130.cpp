// name: DelegateIfNonNull  // src: GUESS (confidence: low) (loads *slot, calls sub_140cf3250 only when nonzero, otherwise returns uninitialized value)
#include "skd_ints.h"
// sub_141172130: if (*a1) return sub_140cf3250(*a1); otherwise return garbage (rax untouched).

extern "C" long long RefCountImpl_Release(long long);  // 140cf3250

extern "C" long long sub_141172130(s64* slot /* src: GUESS (low) */) {
    s64 uninitResult;  // src: GUESS (low) never assigned on the zero path, so the return value is garbage
    long long value = *slot;  // src: GUESS (medium) loaded from *slot
    if (value) {
        try {
            return RefCountImpl_Release(value);
        } catch (...) {
            throw;
        }
    }
    return uninitResult;  // src: GUESS (low)
}
