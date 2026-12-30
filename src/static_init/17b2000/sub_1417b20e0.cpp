// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (atomic decrement at +8 of a global pointer, virtual slot 8 called on last ref, static-init folder)
#include "types/NiRefObject.h"
#include <intrin.h>
// Releases global refcounted object DAT_14331ef60 (atomic dec at +8; on last ref calls vslot 8).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1417b20e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417b20e0_p {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1417b20e0_p) == 0xC, "Struct_1417b20e0_p layout");
}
extern "C" void* DAT_14331ef60;

extern "C" __int64 sub_1417b20e0() {
    try {
        Struct_1417b20e0_p* p = (Struct_1417b20e0_p*)NiSequence_static_pRefObj;
        if (p) {
            unsigned r = (unsigned)_InterlockedExchangeAdd((volatile long*)&p->refCount, -1);
            if (r == 1)
                return ((long long (*)(void *))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);
            return (__int64)r;
        }
        return 0;
    } catch (...) {
        throw;
    }
}
