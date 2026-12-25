// name: ReleaseGlobalSingletonRefs  // src: GUESS (confidence: medium) (decrements two interlocked counts on a global object, calling vtbl[0] and vtbl[1] at zero)
// Release DAT_143359ca8: two-count refcount (+8 then +0xC), calling vtbl[0] and vtbl[1] at zero.
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359ca8;

extern "C" void sub_1417bcf90() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359ca8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
