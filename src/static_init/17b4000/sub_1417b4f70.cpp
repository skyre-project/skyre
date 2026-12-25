// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: medium) (atomically decrements refcount at offset 8 of global DAT_1433379c0, calls vtable slot 1 at zero)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Release global refcounted singleton DAT_1433379c0; invoke vtable slot 1 when count hits zero.
extern "C" void* DAT_1433379c0;

extern "C" void sub_1417b4f70() {
    try {
        NiRefObject* g = (NiRefObject*)g_bhkNiTriStripsShape_pNiRefObject;  // src: GUESS (confidence: low) (read off the code: g -> NiRefObject)
        if (g) {
            if (_InterlockedExchangeAdd((volatile long*)&g->_refCount, -1) == 1) {
                ((NiRefObject*)g)->DeleteThis();
            }
        }
    } catch (...) {
        throw;
    }
}
