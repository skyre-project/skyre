// name: MenuPointerHolder::~MenuPointerHolder  // src: GUESS (confidence: low) (calls slot 0x45 of the held object, if any)
// Loads *a1; if non-null, returns virtual call at vtable+0x228 on it (EH-state thunk).
#include "skd_ints.h"

extern "C" long long sub_140575770(s64* slot /* src: GUESS (medium) */) {
    s64 ret;  // src: GUESS (low)
    try {
        long long obj = *slot;  // src: GUESS (medium)
        if (obj)
            return (*(long long (**)(long long))(*(char**)obj + 0x228))(obj);
        return ret;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
