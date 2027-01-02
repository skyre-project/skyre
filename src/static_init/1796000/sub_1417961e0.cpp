// name: ReleaseGlobalRefcountedObject  // src: GUESS (confidence: low) (atomically decrements refcount at +0x28 of global; conditional vslot 1 call on +0x20 subobject)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1417961e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417961e0_p {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1417961e0_p) == 0x28, "Struct_1417961e0_p layout");
}
// sub_1417961e0: release of global refcounted object (dec at +0x28, vtbl[1] when (count&0x3ff)==0)
extern "C" void* DAT_143230778;

extern "C" void sub_1417961e0() noexcept {
    Struct_1417961e0_p* p = (Struct_1417961e0_p*)g_pPlayer;
    if (p) {
        NiRefObject* o = (NiRefObject*)&p->handleRefObject;  // src: GUESS (confidence: low) (read off the code: o -> NiRefObject)
        unsigned n = (unsigned)_InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) - 1;
        if ((n & 0x3ff) == 0)
            o->DeleteThis();
    }
}
