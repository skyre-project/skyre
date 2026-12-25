// name: RefCountedHandle::~RefCountedHandle_141172150  // src: GUESS (confidence: medium) (drops the reference it holds through RefCountImpl::Release, if any)
// sub_141172150: if (*a1) return sub_140cf3250(*a1); (EH-framed thunk)
#include "skd_ints.h"

extern "C" __int64 RefCountImpl_Release(__int64 p);  // 140cf3250

extern "C" __int64 sub_141172150(s64* slot /* src: GUESS (low) */) {
    try {
        __int64 value = *slot;  // src: GUESS (medium)
        if (value)
            return RefCountImpl_Release(value);
    } catch (...) {
        throw;
    }
    s64 uninit_result;  // src: GUESS (low)  // never assigned on the fall-through path
    return uninit_result;  // src: GUESS (low)
}
