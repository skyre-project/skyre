// name: StaticDeinit_ReleaseGlobalRefCounted  // src: GUESS (confidence: medium) (decrements refcount at +8 of a global, runs virtual dtor at zero, then weak-count release and delete)
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359e18;

extern "C" void sub_1417bd760() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359e18;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
