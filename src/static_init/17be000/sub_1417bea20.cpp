// name: ReleaseGlobalRefCounted  // src: GUESS (confidence: low) (decrements strong count at +8, calls virtual dtor and weak release at +0xC on global DAT_14335a1d8)
// Releases the global refcounted object at DAT_14335a1d8 (strong count at +8, weak at +0xC).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a1d8;

extern "C" void sub_1417bea20() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a1d8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
