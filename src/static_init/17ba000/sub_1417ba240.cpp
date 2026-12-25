// name: ReleaseStaticSharedSingleton  // src: GUESS (confidence: low) (Global pointer released via two interlocked refcounts; virtual slots 0 and 8 called at zero, like a )
#include "msvc_shared_ptr.h"

extern "C" char DAT_143359370[];

extern "C" void sub_1417ba240() {
    msvc::RefCount* count = (msvc::RefCount*)*(char **)DAT_143359370;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
