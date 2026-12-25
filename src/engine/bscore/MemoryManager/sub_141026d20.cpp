// name: MemoryManager_DeleteAndClear  // src: GUESS (confidence: medium) (null-checks slot, calls vtable slot 2 on the object, then nulls the slot)
#include "skd_ints.h"
// sub_141026d20: if (*a1) { result = (*a1)->vfunc[2](*a1); *a1 = 0; } return result;

extern "C" long long sub_141026d20(s64* slot /* src: GUESS (medium) */) {
    long long vfuncResult;  // src: GUESS (medium)
    try {
        long long obj = *slot;  // src: GUESS (medium)
        if (obj) {
            // vtbl slot 2 (offset 0x10) is called with the object as its only argument
            vfuncResult = (*(long long (**)(long long))(*(long long*)obj + 0x10))(obj);
            *slot = 0;
        }
    } catch (...) {
        throw;
    }
    return vfuncResult;  // src: GUESS (low)
}
