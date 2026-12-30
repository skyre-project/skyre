// name: NiPointer_Release  // src: GUESS (confidence: medium) (decrements refcount at obj+8 via atomic add, destroys via vtbl[1] at zero; generic release helper ca)
// sub_1401b29d0: release a refcounted pointer (*a1); if last ref, call vtbl[1] on the object.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1401b29d0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b29d0_obj {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiRefObject)
};
static_assert(sizeof(Struct_1401b29d0_obj) == 0x10, "Struct_1401b29d0_obj layout");
}

namespace {
// Struct_1401b29d0_refSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b29d0_refSlot {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401b29d0_refSlot) == 0x8, "Struct_1401b29d0_refSlot layout");
}
extern "C" long long sub_1401b29d0(Struct_1401b29d0_refSlot* refSlot /* src: GUESS (high) */) {
    try {
        Struct_1401b29d0_obj* obj = (Struct_1401b29d0_obj*)refSlot->refObject;  // src: GUESS (medium)
        s64 ret = 0;  // src: GUESS (medium)
        if (obj) {
            long oldCount = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);  // src: GUESS (medium)
            ret = (unsigned int)oldCount;
            // last reference dropped: destroy via vtbl slot 1
            if (oldCount == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return ret;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
