// name: ReleaseGlobalRefObject  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 of global object, calls vtbl[1] at zero; static-init folder)
// sub_1417b1d80: if global object ptr non-null, atomically decrement its refcount (+8) and call vtbl[1] when it hits zero.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char* DAT_14331c4d8;

namespace {
struct RefRelease {
    char* obj;
    ~RefRelease() {
        if (obj) {
            long r = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)obj)->_refCount, -1);
            if (r == 1)
                ((NiRefObject*)obj)->DeleteThis();
        }
    }
};
}

extern "C" void sub_1417b1d80() {
    RefRelease g = { NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_tcmp };
}
