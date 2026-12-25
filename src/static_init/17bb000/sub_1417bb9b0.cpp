// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements two interlocked counts on global DAT_143359840, calling virtual dtor then free on zero)
// Release global refcounted object DAT_143359840 (two-count destroy/free sequence).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359840;

extern "C" void sub_1417bb9b0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359840;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
