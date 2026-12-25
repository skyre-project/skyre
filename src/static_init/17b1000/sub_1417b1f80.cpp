// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 of global DAT_14331dad8, calls vtable slot 1 on last release)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
// Release the global refcounted object DAT_14331dad8; if last ref, call its vtable slot 1.
extern "C" void* DAT_14331dad8;

extern "C" void sub_1417b1f80() {
    try {
        NiRefObject* p = (NiRefObject*)NiFogProperty_ms_spDefault;  // src: GUESS (confidence: low) (read off the code: p -> NiRefObject)
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    } catch (...) {
        throw;
    }
}
