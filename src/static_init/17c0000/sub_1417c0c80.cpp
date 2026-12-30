// name: StaticDeinit_ReleaseGlobalRef  // src: GUESS (confidence: low) (atomically decrements refcount of global DAT_1433d3ca0, calls vtbl[1] at zero; static init folder)
// Release global ref-counted object at DAT_1433d3ca0; invoke vtbl[1] when last ref drops.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_1433d3ca0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1417c0c80() {
    try {
        NiRefObject* fadeRef = (NiRefObject*)NiPointer_BSFadeNode_BSFadeNode_spNullFadeNode;  // src: GUESS (confidence: low) (read off the code: fadeRef -> NiRefObject)
        if (fadeRef) {
            long r = _InterlockedExchangeAdd((volatile long*)&fadeRef->_refCount, -1);
            if (r == 1)
                fadeRef->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}
