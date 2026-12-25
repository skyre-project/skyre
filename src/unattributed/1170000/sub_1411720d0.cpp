// name: RefCountedHandle::~RefCountedHandle_1411720d0  // src: GUESS (confidence: medium) (drops the reference it holds through RefCountImpl::Release, if any)
// sub_1411720d0: load *a1; if non-null, call sub_140cf3250(*a1) and return its result.
#include <windows.h>
#include "skd_ints.h"

extern "C" __int64 RefCountImpl_Release(__int64);  // 140cf3250

extern "C" __int64 sub_1411720d0(s64* slotPtr /* src: GUESS (medium) */) {
    s64 ret;  // src: GUESS (low) (uninitialised fall-through value)
    s64 obj = *slotPtr;  // src: GUESS (medium) (no evidence for a pointer type: passed through as an integer)
    try {
        if (obj)
            return RefCountImpl_Release(obj);
    } catch (...) {
        throw;
    }
    return ret;  // src: GUESS (low)
}
