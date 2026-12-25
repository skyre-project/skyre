// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong then weak refcounts on DAT_143359810, calling vtbl[0] dtor and vtbl[1] free)
// Release global object DAT_143359810: strong-ref drop -> vtbl[0] dtor, weak-ref drop -> vtbl[1] free.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359810;

extern "C" void sub_1417bb960() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359810;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
