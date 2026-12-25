// name: DeleteAndNullify  // src: GUESS (confidence: low) (calls vtable slot +0x10 on a non-null object, then zeroes the caller's pointer slot)
#include "skd_ints.h"
// sub_141026c90: if (*a1) { result = (*a1)->vfunc[2](*a1); *a1 = 0; } return result;

extern "C" __int64 sub_141026c90(s64* slot /* src: GUESS (low) (pointer-to-pointer, cleared after call) */) {
    __int64 result;  // src: GUESS (medium) (return value of vfunc[2])
    __int64 obj = *slot;  // src: GUESS (medium) (object whose vtable is called)
    try {
        if (obj) {
            result = (*(__int64 (**)(__int64))(*(char**)obj + 0x10))(obj);
            *slot = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
