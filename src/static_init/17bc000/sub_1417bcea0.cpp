// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong refcount at +8, runs vtbl dtor at zero, then weak release at +0xc on a global)
// Release of global refcounted object DAT_143359c58 (strong rc +8, weak rc +0xc; vtbl[0] dtor, vtbl[1] delete).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359c58;

extern "C" void sub_1417bcea0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359c58;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
