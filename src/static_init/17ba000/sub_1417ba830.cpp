// name: ShutdownGlobalRefCountedSingleton  // src: GUESS (confidence: low) (Decrements strong then weak refcounts on a global object, calling vtbl[0] and vtbl[8] at zero; likel)
// sub_1417ba830: release global refcounted object at DAT_1433594c0 (strong at +8 -> vtbl[0], weak at +0xC -> vtbl[1])
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433594c0;

extern "C" void sub_1417ba830() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433594c0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
