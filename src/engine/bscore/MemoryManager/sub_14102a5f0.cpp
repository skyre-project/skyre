// name: ReleaseObjectSlot  // src: GUESS (confidence: low) (null-checks *slot, calls vfunc at +0x10 on the object, then nulls the slot)
#include "skd_ints.h"
// sub_14102a5f0: if (*a1) { result = (*a1)->vfunc[2](*a1); *a1 = 0; } return result;

extern "C" __int64 sub_14102a5f0(s64* slot /* src: GUESS (medium) */) {
    __int64 obj = *slot;  // src: GUESS (medium)
    __int64 ret;  // src: GUESS (medium)
    try {
        if (obj) {
            ret = (*(__int64 (**)(__int64))(*(char**)obj + 0x10))(obj);
            *slot = 0;
        }
    } catch (...) {
        throw;
    }
    return ret;  // src: GUESS (low)
}
