// name: MenuForwardLoadedPointer  // src: GUESS (confidence: low) (loads *slot, tail-calls sub_140cf3250 when non-null, otherwise returns garbage; thin wrapper, no cle)
#include "skd_ints.h"
// sub_14091bfc0: loads *a1 and tail-calls sub_140cf3250 on it when non-null; otherwise returns garbage rax.

extern "C" long long RefCountImpl_Release(long long);  // 140cf3250

extern "C" long long sub_14091bfc0(s64* slot /* src: GUESS (medium) */) {
    s64 result;  // src: GUESS (low) unused fallback return value
    try {
        long long target = *slot;  // src: GUESS (medium) value loaded through the pointer
        if (target)
            return RefCountImpl_Release(target);
    } catch (...) {
        throw;
    }
    return result;
}
