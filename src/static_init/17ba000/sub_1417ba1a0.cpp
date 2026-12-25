// name: StaticDeinit_ReleaseGlobalRefCounted  // src: GUESS (confidence: low) (decrements strong refcount at +8, runs dtor at zero, then weak release; a static-teardown shape)
// Release global refcounted object DAT_143359350 (strong at +8 -> dtor vslot0, weak at +0xC -> free vslot1).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359350;

extern "C" void sub_1417ba1a0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359350;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
