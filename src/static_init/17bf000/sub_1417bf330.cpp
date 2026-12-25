// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements refcount at obj+8, calls virtual slot 0 at zero, then decrements obj+0xc and calls slot 8)
#include "msvc_shared_ptr.h"

extern "C" char DAT_14335a3c8[];

extern "C" void sub_1417bf330() {
    msvc::RefCount* count = (msvc::RefCount*)*(char**)DAT_14335a3c8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
