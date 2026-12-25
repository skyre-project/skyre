// name: NiControllerSequence::ReleaseMembers  // src: GUESS (confidence: medium) (decrements refcounts of two members and deletes them at zero; called from ctor and LoadBinary)
// Releases two refcounted members (members[1] then members[0]); calls vtbl[1] (deleting dtor) when a count hits zero.
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140f5b120_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140f5b120_a0 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}

namespace {
struct RcObj {
    void** vt;
    volatile long rc;
};
}

extern "C" void sub_140f5b120(void** members /* src: GUESS (medium) */) {
    try {
        RcObj* second = (RcObj*)((Struct_140f5b120_a0*)members)->unk08;  // src: GUESS (medium)
        if (second) {
            if (_InterlockedExchangeAdd(&second->rc, -1) == 1)
                ((NiRefObject*)second)->DeleteThis();
        }
        RcObj* first = (RcObj*)members[0];  // src: GUESS (medium)
        if (first) {
            if (_InterlockedExchangeAdd(&first->rc, -1) == 1)
                ((NiRefObject*)first)->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}
