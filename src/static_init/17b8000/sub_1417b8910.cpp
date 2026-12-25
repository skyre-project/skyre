// name: ReleaseGlobalRefCountedObj  // src: GUESS (confidence: medium) (decrements strong then weak refcount on global DAT_143357fa0, calls vt[0] and vt[1] at zero)
// Release global refcounted object DAT_143357fa0: strong-release (vt[0]) then weak-release (vt[1]).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143357fa0;

extern "C" void sub_1417b8910() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143357fa0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
