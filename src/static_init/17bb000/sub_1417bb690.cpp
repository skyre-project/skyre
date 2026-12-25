// name: ReleaseGlobalRefCounted  // src: GUESS (confidence: low) (decrements refcounts at +8 and +0xc of a global, calls vtbl[0] then vtbl[1] at zero)
// Release global refcounted object (DAT_1433597a0): dec +8 -> vtbl[0]; dec +0xc -> vtbl[1].
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433597a0;

extern "C" void sub_1417bb690() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433597a0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
