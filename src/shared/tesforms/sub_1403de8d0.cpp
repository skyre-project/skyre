// name: ReleaseHeldRefCount  // src: GUESS (confidence: low) (decrements refcount at holder+0x28, calls vtable slot 1 only when count hits a 1024 multiple)
// Refcount release at a1+0x20; on low-10-bits-zero calls vtable slot 1 of the held object.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1403de8d0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403de8d0_holder {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    int unk28;                          // 28
};
static_assert(sizeof(Struct_1403de8d0_holder) == 0x2C, "Struct_1403de8d0_holder layout");
}

namespace {
// Struct_1403de8d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403de8d0_self {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1403de8d0_self) == 0x28, "Struct_1403de8d0_self layout");
}

extern "C" long long sub_1403de8d0(Struct_1403de8d0_self* self /* src: GUESS (medium) */) {
    try {
        Struct_1403de8d0_holder* holder = (Struct_1403de8d0_holder*)self->unk20;  // src: GUESS (low)
        if (holder) {
            char* heldObj = (char*)&holder->unk20;  // src: GUESS (low)
            long refCount = _InterlockedExchangeAdd((volatile long*)&holder->unk28, -1) - 1;  // src: GUESS (medium)
            // Only every 1024th release reaches the held object's slot 1 (cleanup hook).
            if ((refCount & 0x3FF) == 0) {
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)heldObj)->DeleteThis)(heldObj);
            }
            return refCount;
        }
        return 0;
    } catch (...) {
        throw;
    }
}
