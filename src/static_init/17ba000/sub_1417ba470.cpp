// name: Shutdown_ReleaseGlobalRefCounted  // src: GUESS (confidence: medium) (decrements interlocked refcounts on global, calls vtbl[0] destroy then vtbl[1] free, static-init fol)
// Releases the refcounted global DAT_143359400 (destroy via vtbl[0], free via vtbl[1]).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359400;

extern "C" void sub_1417ba470() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359400;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
