// name: ReleaseOwnedRefObject  // src: GUESS (confidence: low) (decrements refcount at owner[1]+0x20+8, calls vtbl[1] on zero-mod-1024, then tail-calls a teardown r)
#include "types/NiRefObject.h"
#include <intrin.h>
// Release a refcounted sub-object at owner[1]+0x20 (every 1024 refs call vtbl[1]), then tail-call sub_141496cd0(owner).
#include <windows.h>

namespace {
// Struct_1409ed820_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ed820_holder {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ed820_holder) == 0x28, "Struct_1409ed820_holder layout");
}

namespace {
// Struct_1409ed820_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ed820_owner {
    unsigned char _pad_0[0x8];
    void* reference;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ed820_owner) == 0x10, "Struct_1409ed820_owner layout");
}

extern "C" void BSScript_IFunctionArguments_dtor(void* owner /* src: GUESS (medium) */);  // 141496cd0

extern "C" void sub_1409ed820(Struct_1409ed820_owner* owner /* src: GUESS (medium) */) {
    try {
        Struct_1409ed820_holder* holder = (Struct_1409ed820_holder*)owner->reference;  // src: GUESS (medium)
        if (holder) {
            NiRefObject* refObj = (NiRefObject*)&holder->handleRefObject;  // src: GUESS (medium)
            // Refcount lives at +8 of the sub-object; the old value decides when to call vtbl[1].
            long prevCount = _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1);  // src: GUESS (medium)
            if (((unsigned)(prevCount - 1) & 0x3ff) == 0)
                refObj->DeleteThis();
        }
    } catch (...) {
        throw;
    }
    BSScript_IFunctionArguments_dtor(owner);
}
