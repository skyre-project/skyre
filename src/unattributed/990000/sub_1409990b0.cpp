// name: CallWithNonZeroValue  // src: GUESS (confidence: low) (reads *valueRef, forwards nonzero value to sub_140cf3250, otherwise returns uninitialized result)
#include "skd_ints.h"
// sub_1409990b0: if (*a1) return sub_140cf3250(*a1); otherwise returns garbage in rax (EH-framed thunk)

extern "C" __int64 RefCountImpl_Release(__int64);  // 140cf3250

extern "C" __int64 sub_1409990b0(s64* valueRef /* src: GUESS (low) */) {
    s64 result;
    try {
        __int64 value = *valueRef;  // src: GUESS (medium)
        if (value)
            return RefCountImpl_Release(value);
    } catch (...) {
        throw;
    }
    return result;
}
