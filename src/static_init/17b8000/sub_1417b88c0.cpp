// name: ReleaseGlobalRefCountedObj  // src: GUESS (confidence: medium) (decrements refcounts on global DAT_143357fb0, calls vtbl dtor then delete at zero)
// Release of refcounted global DAT_143357fb0 (rc at +8, rc2 at +0xC; vtbl[0] dtor, vtbl[1] delete).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143357fb0;

extern "C" void sub_1417b88c0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143357fb0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
