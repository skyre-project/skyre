// name: ReleaseAndNullify  // src: GUESS (confidence: low) (calls vtable slot +0x10 on a non-null object, then zeroes the caller's slot)
#include "skd_ints.h"
// sub_141026e10: if (*a1) result = (*a1)->vfunc[0x10](); *a1 = 0; return result;

extern "C" long long sub_141026e10(s64* objSlot /* src: GUESS (medium) */) {
    try {
        long long obj = *objSlot;  // src: GUESS (medium)
        long long result;  // src: GUESS (medium)
        if (obj) {
            result = (*(long long (**)(void*))(*(char**)obj + 0x10))((void*)obj);
        }
        *objSlot = 0;
        return result;
    } catch (...) {
        throw;
    }
}
