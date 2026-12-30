// name: CombatPathingSearchPolicyFlank::~CombatPathingSearchPolicyFlank  // src: GUESS (confidence: high) (clears the hash map and releases the two counted references of the flank policy)
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_14089c980_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089c980_self {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    unsigned char handleArray[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14089c980_self) == 0x30, "Struct_14089c980_self layout");
}
// sub_14089c980: release-after-teardown of two refcounted members (+0x18, +0x10) after sub_14089c6b0(this+0x28)
extern "C" void ClearOwnedHandleArray(void* p);  // 14089c6b0

extern "C" void sub_14089c980(Struct_14089c980_self* self) {
    try {
        ClearOwnedHandleArray(&self->handleArray);
        NiRefObject* refAt18 = (NiRefObject*)self->unk18;  // src: GUESS (low)
        if (refAt18) {
            // refcount at +8 of the object; last reference frees it via vtable slot 1
            if (_InterlockedExchangeAdd((volatile long*)&refAt18->_refCount, -1) == 1)
                refAt18->DeleteThis();
        }
        NiRefObject* refAt10 = (NiRefObject*)self->unk10;  // src: GUESS (low)
        if (refAt10) {
            if (_InterlockedExchangeAdd((volatile long*)&refAt10->_refCount, -1) == 1)
                refAt10->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}
