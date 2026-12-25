// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements strong then weak refcounts on a global, calling vtbl dtor and delete at zero)
// Release global refcounted object DAT_14335a4d0 (strong at +8 -> vtbl[0] dtor, weak at +0xC -> vtbl[1] delete).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a4d0;

extern "C" void sub_1417bf830() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a4d0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
