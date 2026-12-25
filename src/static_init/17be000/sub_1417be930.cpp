// name: ShutdownReleaseGlobalRefCounted  // src: GUESS (confidence: low) (decrements a global's refcount, runs vtable dtor and delete at zero; static-init cleanup)
// sub_1417be930: release global DAT_14335a1c8 (two-count refcount; vt[0]=dtor, vt[1]=delete)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a1c8;

extern "C" void sub_1417be930() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a1c8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
