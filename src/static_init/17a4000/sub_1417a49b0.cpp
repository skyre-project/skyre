// name: DecrementGlobalRefAndFlush  // src: GUESS (confidence: low) (decrements refcount at global+0x28 via interlocked add; every 0x400 drops calls vtable[1] of obj+0x2)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include <windows.h>

namespace {
// Struct_1417a49b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417a49b0_p {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1417a49b0_p) == 0x28, "Struct_1417a49b0_p layout");
}
// sub_1417a49b0: release of global refcounted object (dec at +0x28, vtbl[1] when (count&0x3ff)==0)
extern "C" void* DAT_143255c68;

extern "C" void sub_1417a49b0() noexcept {
    Struct_1417a49b0_p* p = (Struct_1417a49b0_p*)BookMenu_spBookREFR;
    if (p) {
        NiRefObject* o = (NiRefObject*)&p->handleRefObject;  // src: GUESS (confidence: low) (read off the code: o -> NiRefObject)
        unsigned n = (unsigned)_InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) - 1;
        if ((n & 0x3ff) == 0)
            o->DeleteThis();
    }
}
