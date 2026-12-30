// name: AtExit_ReleaseMountObject_143244ca0  // src: GUESS (confidence: medium) (exit handler: drops the reference to the global that Actor::MountHorse sets)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143244ca0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14179c9e0() {
    try {
        NiRefObject* mountRef = (NiRefObject*)g_Actor_MountHorse_pNiRefObject;
        if (mountRef) {
            if (_InterlockedExchangeAdd((volatile long*)&mountRef->_refCount, -1) == 1)
                mountRef->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}
