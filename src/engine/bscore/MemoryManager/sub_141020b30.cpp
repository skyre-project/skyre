// name: ReleaseAndClearSlot  // src: GUESS (confidence: medium) (calls vtable slot 0x10 on a non-null object, then nulls the slot; a release-and-clear helper)
#include "skd_ints.h"
// sub_141020b30: if (*a1) { result = (*a1)->vfunc[2](*a1); *a1 = 0; } return result;

extern "C" __int64 sub_141020b30(s64* slot /* src: GUESS (medium) */) {
    __int64 result;
    try {
        void* obj = (void*)(*slot);  // src: GUESS (medium)
        if (obj) {
            // vtable slot 2 (offset 0x10) is the release/destroy hook; the slot is cleared after the call
            result = (*(__int64 (**)(void*))(*(char**)obj + 0x10))(obj);
            *slot = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
