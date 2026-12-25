// name: CallOnLoadedPointer  // src: GUESS (confidence: low) (loads a slot, calls sub_140cf3250 only if non-null, else returns garbage)
#include "skd_ints.h"
// Loads *a1; if non-null, tail-calls sub_140cf3250(ptr) and returns its result.

extern "C" __int64 RefCountImpl_Release(__int64 p);  // 140cf3250

extern "C" __int64 sub_14117be20(s64* slot /* src: GUESS (medium) */) {
    __int64 target = *slot;  // src: GUESS (medium)
    s64 result;  // src: GUESS (low)
    if (target) {
        try {
            return RefCountImpl_Release(target);
        } catch (...) {
            throw;
        }
    }
    return result;
}
