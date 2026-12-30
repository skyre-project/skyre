// name: NiPointer_Release  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, destroys object via vtbl[1] at zero)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1407c4970_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c4970_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c4970_obj) == 0x10, "Struct_1407c4970_obj layout");
}

namespace {
// Struct_1407c4970_smartPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c4970_smartPtr {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c4970_smartPtr) == 0x8, "Struct_1407c4970_smartPtr layout");
}
// sub_1407c4970: smart-pointer release; atomic decrement at +8, calls vtbl[1] when it hits zero.
extern "C" long long sub_1407c4970(Struct_1407c4970_smartPtr* smartPtr /* src: GUESS (medium) */) {
    try {
        Struct_1407c4970_obj* obj = (Struct_1407c4970_obj*)smartPtr->refObject;  // pointed-to object, refcount at +8 (src: GUESS (low))
        s64 result = 0;  // holds the old refcount for the return value (src: GUESS (medium))
        if (obj) {
            long long oldCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);  // src: GUESS (high)
            result = oldCount;
            if ((int)oldCount == 1)  // last reference dropped: destroy via vtbl[1]
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return result;
    } catch (...) {
        throw;
    }
}
