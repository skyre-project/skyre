// name: ReleaseAndNullSlot  // src: GUESS (confidence: medium) (null-checks slot, calls virtual slot 2 on the object, then zeroes the slot)
#include "skd_ints.h"
// sub_14102a620: if (*a1) { (*a1)->vfunc[2](*a1); *a1 = 0; } return result

extern "C" long long sub_14102a620(s64* slot /* src: GUESS (medium) */) {
    long long vfuncResult = 0;  // src: GUESS (medium)
    try {
        long long owned = *slot;  // src: GUESS (medium)
        if (owned) {
            // Virtual slot 2 (offset 0x10) releases the owned object; the slot is then cleared.
            vfuncResult = (*(long long (**)(long long))(*(char**)owned + 0x10))(owned);
            *slot = 0;
        }
    } catch (...) {
        throw;
    }
    return vfuncResult;  // src: GUESS (low)
}
