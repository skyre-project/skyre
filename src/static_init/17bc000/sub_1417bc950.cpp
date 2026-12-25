// name: ReleaseStaticSingleton  // src: GUESS (confidence: medium) (decrements strong/weak refcounts on global DAT_143359b68, calls destroy then delete via vtable)
// Release of the refcounted singleton at DAT_143359b68 (strong +8, weak +0xC; vtbl[0]=destroy, vtbl[1]=delete).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359b68;

extern "C" void sub_1417bc950() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359b68;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
