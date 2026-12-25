// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong then weak refcounts on DAT_143359800, calling vtbl[0] and vtbl[1] at zero)
// Release global refcounted object DAT_143359800: strong-count dec -> vtbl[0]; weak-count dec -> vtbl[1].
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359800;

extern "C" void sub_1417bb870() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359800;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
