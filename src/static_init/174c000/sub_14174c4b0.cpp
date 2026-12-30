// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements refcount at +0x28 of a global, calls vtbl[1] when count hits 0x400 multiple; static-init )
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14174c4b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14174c4b0_p {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14174c4b0_p) == 0x28, "Struct_14174c4b0_p layout");
}
// sub_14174c4b0: release of global refcounted object (dec at +0x28, vtbl[1] when (count&0x3ff)==0)
extern "C" void* DAT_1431e0778;

extern "C" void sub_14174c4b0() {
    try {
        Struct_14174c4b0_p* p = (Struct_14174c4b0_p*)TESQuest_pLocationsTestCharacter;
        if (p) {
            NiRefObject* o = (NiRefObject*)&p->handleRefObject;  // src: GUESS (confidence: low) (read off the code: o -> NiRefObject)
            unsigned n = (unsigned)_InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) - 1;
            if ((n & 0x3ff) == 0)
                o->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}
