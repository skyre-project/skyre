// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: medium) (decrements refcount at p+8, calls vtbl[0] at zero, then p+0xc second count triggers vtbl[1])
// Release the refcounted singleton in DAT_143359bd8 (vtbl[0] on first zero, vtbl[1] on second zero).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359bd8;

extern "C" void sub_1417bcc20() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359bd8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
