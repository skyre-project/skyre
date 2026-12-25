// name: Menu_ForwardIfHeld  // src: GUESS (confidence: low) (loads *holder, forwards non-null value to sub_140cf3250, otherwise returns uninitialised result)
#include "skd_ints.h"
// sub_14093ba40: load *a1; if non-null, return sub_140cf3250(*a1), else return uninitialised result

extern "C" long long RefCountImpl_Release(long long);  // 140cf3250

extern "C" long long sub_14093ba40(s64* holder /* src: GUESS (medium) */) {
    s64 result;
    try {
        long long value = *holder;  // src: GUESS (medium)
        if (value)
            return RefCountImpl_Release(value);
        return result;
    } catch (...) {
        throw;
    }
}
