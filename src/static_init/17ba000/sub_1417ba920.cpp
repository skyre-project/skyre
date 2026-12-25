// name: StaticCleanup_ReleaseGlobalRefCounted  // src: GUESS (confidence: low) (decrements refcount at +8 of global, calls vtable slot 0 at zero, then weak count at +0xc)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433594d0;

extern "C" void sub_1417ba920() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433594d0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
