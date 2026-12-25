// name: ShutdownSharedGlobal  // src: GUESS (confidence: low) (releases global via two counters at +8/+0xc, destroy and free vfuncs on last release)
// sub_1417bb910: release global DAT_143359820 (two-count refcount; vfunc 0 then vfunc 8 on last release)
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359820;

extern "C" void sub_1417bb910() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359820;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
