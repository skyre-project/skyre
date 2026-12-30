// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: low) (decrements interlocked refcount at global+0x20, calls vtable+8 when count hits 0x3ff boundary)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_141796f20_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141796f20_p {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141796f20_p) == 0x28, "Struct_141796f20_p layout");
}

namespace {
// Struct_141796f20_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141796f20_q {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141796f20_q) == 0x10, "Struct_141796f20_q layout");
}
// sub_141796f20: release refcounted global DAT_1432307f0+0x20; if (count & 0x3ff)==0 call its vtable[+8]
extern "C" void* DAT_1432307f0;
extern "C" __int64 sub_141796f20() {
    try {
        Struct_141796f20_p* p = (Struct_141796f20_p*)DAT_1432307f0;
        __int64 result = (__int64)p;
        if (p) {
            Struct_141796f20_q* q = (Struct_141796f20_q*)&p->handleRefObject;
            unsigned int n = (unsigned int)_InterlockedExchangeAdd((volatile long*)&q->refCount, -1) - 1;
            result = n;
            if ((n & 0x3FF) == 0)
                return ((long long (*)(void *))(*(const NiRefObject_vtbl**)q)->DeleteThis)(q);
        }
        return result;
    } catch (...) {
        throw;
    }
}
