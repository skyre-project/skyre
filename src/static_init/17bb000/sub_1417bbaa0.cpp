// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements strong refcount at +8, disposes via vtbl[0] at zero, then deletes via vtbl[1] when weak c)
// sub_1417bbaa0: release the refcounted singleton at DAT_143359850 (strong at +8, weak at +0xC; vtbl[0]=dispose, vtbl[1]=delete).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359850;

extern "C" void sub_1417bbaa0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359850;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
