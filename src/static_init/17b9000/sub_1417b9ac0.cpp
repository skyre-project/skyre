// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (atomically decrements global object's refcount at +8, calls vtable dtor then free at zero)
// sub_1417b9ac0: release DAT_1433591f0 refcounted object (destroy at count 0, then free)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433591f0;

extern "C" void sub_1417b9ac0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433591f0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
