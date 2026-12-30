// name: ReleaseRefCountedMember_0x28  // src: GUESS (confidence: low) (atomic decrement of member at +0x28, calls vtbl[1] when count hits zero)
// sub_1412502f0: release refcounted member at +0x28 (atomic dec at +8; on zero call vtbl[1]).
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1412502f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412502f0_self {
    unsigned char _pad_0[0x28];
    void* refObject;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412502f0_self) == 0x30, "Struct_1412502f0_self layout");
}

extern "C" void sub_1412502f0(Struct_1412502f0_self* self) {
    try {
        NiRefObject* refObj = (NiRefObject*)self->refObject;  // src: GUESS (medium)
        if (refObj) {
            if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1) {
                refObj->DeleteThis();
            }
        }
    } catch (...) {
        throw;
    }
}
