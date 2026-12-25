// name: ReleaseObjectSlot  // src: GUESS (confidence: low) (calls vtable slot +0x10 on the pointed object if non-null, then nulls the slot; a release-and-clear )
#include "skd_ints.h"
// Calls vtable slot +0x10 on *objectSlot if non-null, then clears *objectSlot.

extern "C" long long sub_141026e40(s64* objectSlot /* src: GUESS (medium) */) {
    try {
        long long obj = *objectSlot;  // src: GUESS (medium)
        long long result;  // src: GUESS (low)
        if (obj) {
            result = (*(long long (**)(void*))(*(char**)obj + 0x10))((void*)obj);
            *objectSlot = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
