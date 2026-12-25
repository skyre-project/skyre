// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (atomically decrements refcount at +8, runs dtor vtable slot 0 at zero, then frees via slot 1 when we)
// sub_1417bd4e0: release global refcounted object DAT_143359d98 (dtor vt[0] at rc==0, then free vt[1] at weak==0)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359d98;

extern "C" void sub_1417bd4e0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359d98;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
