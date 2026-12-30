// name: ReleaseMagicObjectRef  // src: GUESS (confidence: low) (decrements refcount at +0x28 and calls vslot 1 on +0x20 subobject when count hits a 0x400 boundary)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1405dd940_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405dd940_owner {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405dd940_owner) == 0x2C, "Struct_1405dd940_owner layout");
}

// Refcount release on *slot's +0x20 subobject; when (newcount & 0x3FF)==0, calls its vslot 1.
extern "C" __int64 sub_1405dd940(s64* slot /* src: GUESS (medium) */) {
    __int64 newCount;  // src: GUESS (medium)
    try {
        Struct_1405dd940_owner* owner = (Struct_1405dd940_owner*)(*slot);  // src: GUESS (medium)
        if (owner) {
            volatile long* refcount = (volatile long*)&owner->refCount;  // src: GUESS (medium)
            newCount = (unsigned int)(_InterlockedExchangeAdd(refcount, -1) - 1);
            if ((newCount & 0x3FF) == 0) {
                char* subobj = (char*)&owner->handleRefObject;  // src: GUESS (medium)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)subobj)->DeleteThis)(subobj);
            }
            return newCount;  // src: GUESS (low)
        }
    } catch (...) {
        throw;
    }
    return newCount;  // src: GUESS (low)
}
