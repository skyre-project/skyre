// name: ReleaseRefcountedMembers  // src: GUESS (confidence: low) (decrements refcounts at +0x30 and +0x20, calls vtbl[1] when each hits zero; no callers to pin the ow)
// Release two refcounted members (+0x30, +0x20) of a1; each drops to zero -> vtbl[1].
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_14089c920_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089c920_self {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_14089c920_self) == 0x38, "Struct_14089c920_self layout");
}

extern "C" void sub_14089c920(Struct_14089c920_self* self /* src: GUESS (medium) */) {
    try {
        NiRefObject* refAt30 = (NiRefObject*)self->unk30;  // src: GUESS (low)
        if (refAt30) {
            if (_InterlockedExchangeAdd((volatile long*)&refAt30->_refCount, -1) == 1)
                refAt30->DeleteThis();
        }
        NiRefObject* refAt20 = (NiRefObject*)self->unk20;  // src: GUESS (low)
        if (refAt20) {
            if (_InterlockedExchangeAdd((volatile long*)&refAt20->_refCount, -1) == 1)
                refAt20->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}
