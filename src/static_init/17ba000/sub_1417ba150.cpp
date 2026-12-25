// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements strong then weak refcount of global DAT_143359360, calls vtbl[0] and vtbl[1] at zero; sta)
// Release of global refcounted object: strong count (+8) -> vtbl[0]; weak count (+0xC) -> vtbl[1].
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359360;

extern "C" void sub_1417ba150() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359360;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
