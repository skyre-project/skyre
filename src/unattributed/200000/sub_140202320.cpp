// name: ReleaseNiRefObjectSlot  // src: GUESS (confidence: medium) (atomically decrements refcount at obj+8, calls vtbl[1] destructor when it reaches zero)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140202320_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140202320_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140202320_obj) == 0x10, "Struct_140202320_obj layout");
}

namespace {
// Struct_140202320_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140202320_slot {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140202320_slot) == 0x8, "Struct_140202320_slot layout");
}

// Release a refcounted object held through a pointer slot: decrement count at +8; destroy via vtbl[1] when it hits zero.
extern "C" long long sub_140202320(Struct_140202320_slot* slot /* src: GUESS (medium) */) {
    try {
        Struct_140202320_obj* obj = (Struct_140202320_obj*)slot->refObject;  // src: GUESS (medium)
        if (obj) {
            long prevCount = _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);  // src: GUESS (medium)
            if ((unsigned)prevCount == 1)
                return ((long long (*)(char*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)((char*)obj);
            return (unsigned)prevCount;
        }
    } catch (...) {
        throw;
    }
    return 0;
}
