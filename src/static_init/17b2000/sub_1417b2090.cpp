// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 of global, calls vtbl[1] deleting dtor on last ref)
// Release global refcounted object (DAT_14331dd68); call vtbl[1] (deleting dtor) when last ref drops.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_14331dd68;

extern "C" void sub_1417b2090() {
    try {
        NiRefObject* p = (NiRefObject*)g_pNiRefObject_2;  // src: GUESS (confidence: low) (read off the code: p -> NiRefObject)
        if (p) {
            long r = _InterlockedExchangeAdd((volatile long*)&p->_refCount, -1);
            if (r == 1) {
                p->DeleteThis();
            }
        }
    } catch (...) {
        throw;
    }
}
