// name: ReleaseGlobalSharedPtr  // src: GUESS (confidence: medium) (atomically decrements strong count of global control block, disposes at zero, then decrements weak c)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359730;

extern "C" void sub_1417bb500() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359730;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
