// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: medium) (decrements refcount at offset 8 of DAT_14331f408, calls vfunc[1] when it reaches zero)
// sub_1417b2130: release the refcounted global DAT_14331f408 (vfunc[1] when count hits 0)
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_14331f408;

namespace {
struct RelGuard {
    void* p;
    __forceinline RelGuard(void* v) : p(v) {}
    __forceinline ~RelGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
                ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}

extern "C" void sub_1417b2130() {
    RelGuard g(NiTObjectArray_SetAt_static_ptr);
}
