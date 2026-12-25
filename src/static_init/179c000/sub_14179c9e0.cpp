// name: AtExit_ReleaseMountObject_143244ca0  // src: GUESS (confidence: medium) (exit handler: drops the reference to the global that Actor::MountHorse sets)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143244ca0;

extern "C" void sub_14179c9e0() {
    try {
        NiRefObject* v0 = (NiRefObject*)g_Actor_MountHorse_pNiRefObject;
        if (v0) {
            if (_InterlockedExchangeAdd((volatile long*)&v0->_refCount, -1) == 1)
                v0->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}
