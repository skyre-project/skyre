// name: sub_140eba450 release helper  // src: GUESS (confidence: low) (refcount decrement at +0x180, vtbl[1] on zero)
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_140eba450_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eba450_slot {
    void* owner;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140eba450_slot) == 0x8, "Struct_140eba450_slot layout");
}
namespace {
// Struct_140eba450_owner: a record only this function uses (an object embedding a NiRefObject at +0x180); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_140eba450_owner {
    unsigned char _pad_0[0x180];
    NiRefObject refObject;  // 180  src: GUESS (medium)
};
}

// Release of ptr-at-*a1 + 0x180 refcounted object; calls vtbl[1] when count drops to zero.
extern "C" long long sub_140eba450(Struct_140eba450_slot* slot /* src: GUESS (medium) */) {
    try {
        Struct_140eba450_owner* owner = (Struct_140eba450_owner*)slot->owner;  // src: GUESS (medium) owner whose embedded object is released
        unsigned int previousCount;  // src: GUESS (medium) refcount value before decrement
        if (owner) {
            NiRefObject* refObj = &owner->refObject;  // src: GUESS (medium) embedded refcounted object
            previousCount = _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1);
            if (previousCount == 1)
                return ((long long (*)(NiRefObject*))(*(NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
        }
        return previousCount;
    } catch (...) {
        throw;
    }
}
