// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: medium) (atomically decrements refcount of global object, calls vt[1] destructor at zero; static_init folder)
#include "types/NiRefObject.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* DAT_14331c6e0;
extern "C" void sub_1417b1e90() {
    struct Obj { void** vt; volatile long rc; };
    Obj* o = (Obj*)g_pNiAlphaProperty;
    unsigned int r = 0;
    try {
        if (o) {
            r = (unsigned int)_InterlockedExchangeAdd(&o->rc, -1);
            if (r == 1)
                ((NiRefObject*)o)->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}
