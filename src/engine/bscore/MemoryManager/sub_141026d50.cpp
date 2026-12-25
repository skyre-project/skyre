// name: ReleaseAndNullSlot  // src: GUESS (confidence: low) (calls vfunc slot 2 on the held object if non-null, then zeroes the caller's slot)
#include "skd_ints.h"
// sub_141026d50: if (*a1) { r = (*a1)->vfunc[2](*a1); } *a1 = 0; return r;

extern "C" long long sub_141026d50(s64* ownerSlot /* src: GUESS (medium) */) {
    try {
        long long obj = *ownerSlot;  // src: GUESS (medium)
        long long result;  // src: GUESS (medium)
        if (obj) {
            result = (*(long long (**)(long long))(*(long long*)obj + 0x10))(obj);
        }
        // clear the caller's slot after releasing the object
        *ownerSlot = 0;
        return result;
    } catch (...) {
        throw;
    }
}
