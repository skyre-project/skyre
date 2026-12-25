// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 of global, calls vtable[1] when it reaches zero)
// Release refcounted global DAT_1433376f0: decrement rc at +8; if it was 1, call vtable[1] (dtor/free).
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_1433376f0;

extern "C" void sub_1417b3dc0() {
    try {
        NiRefObject* p = (NiRefObject*)g_pRefObject_2;  // src: GUESS (confidence: low) (read off the code: p -> NiRefObject)
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    } catch (...) {
        throw;
    }
}
