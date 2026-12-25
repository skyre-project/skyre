// name: ReleaseAndClearPointer  // src: GUESS (confidence: medium) (calls vtable slot +0x10 on non-null object, then nulls the slot; release-style helper)
#include "skd_ints.h"
// sub_141020b00: if *a1 is non-null, call its vtable slot +0x10 on it, then null *a1.

extern "C" __int64 sub_141020b00(s64* slot /* src: GUESS (medium) */) {
    __int64 returnValue = 0;  // src: GUESS (medium)
    try {
        __int64 object = *slot;  // src: GUESS (medium)
        if (object) {
            // vtable slot 0x10 is the release/destroy hook; the slot is cleared after the call
            returnValue = (*(__int64 (**)(__int64))(*(char**)object + 0x10))(object);
            *slot = 0;
        }
    } catch (...) {
        throw;
    }
    return returnValue;  // src: GUESS (low)
}
