// name: NiPointer_Release  // src: GUESS (confidence: medium) (Atomically decrements refcount at obj+8 via xadd; on last ref calls vfunc slot 1 destructor)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1408b6780_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b6780_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b6780_obj) == 0x10, "Struct_1408b6780_obj layout");
}

namespace {
// Struct_1408b6780_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b6780_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1408b6780_slot) == 0x8, "Struct_1408b6780_slot layout");
}
// sub_1408b6780: release a refcounted object held through a smart-pointer slot (xadd -1; if last ref, vfunc[1]).
extern "C" long long sub_1408b6780(Struct_1408b6780_slot* slot /* src: GUESS (high) */) {
    long long refCountBefore = 0;  // src: GUESS (medium) old refcount returned by xadd
    try {
        Struct_1408b6780_obj* obj = (Struct_1408b6780_obj*)slot->unk00;  // src: GUESS (medium) refcounted object behind the slot
        if (obj) {
            // refcount lives at +8; atomically decrement and read the previous value
            refCountBefore = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
            if ((int)refCountBefore == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
    } catch (...) {
        throw;
    }
    return refCountBefore;  // src: GUESS (low)
}
