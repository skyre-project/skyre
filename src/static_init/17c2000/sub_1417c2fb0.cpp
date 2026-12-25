// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at offset 8 of global DAT_143436260 via interlocked add, calls vtbl slot 1 on la)
// Release the global refcounted object DAT_143436260; call vtbl[1] when the last reference drops.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void* DAT_143436260;
extern "C" void sub_1417c2fb0() {
    try {
        NiRefObject* p = (NiRefObject*)g_Main_ctor_pNiRefObject;
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
                p->DeleteThis();
            }
        }
    } catch (...) {
        throw;
    }
}
