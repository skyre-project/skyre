// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements refcount at +0x28 of a global, calls vtbl[1] when count hits 0x400 multiple; static-init )
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

// sub_14174c4b0: release of global refcounted object (dec at +0x28, vtbl[1] when (count&0x3ff)==0)
extern "C" void* DAT_1431e0778;

extern "C" void sub_14174c4b0() noexcept {
    TESObjectREFR* p = (TESObjectREFR*)TESQuest_pLocationsTestCharacter;
    if (p) {
        NiRefObject* o = (NiRefObject*)&static_cast<BSHandleRefObject&>(*p);  // src: GUESS (confidence: low) (read off the code: o -> NiRefObject)
        unsigned n = (unsigned)_InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) - 1;
        if ((n & 0x3ff) == 0)
            o->DeleteThis();
    }
}
