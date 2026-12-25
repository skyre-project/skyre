// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong refcount at +8, runs vtbl dtor at zero, then weak release at +0xc; a static-teardo)
// Release global refcounted object DAT_143359f28 (strong @+8, weak @+0xc; vtbl[0]=dtor, vtbl[1]=free).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359f28;

extern "C" void sub_1417bdc10() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359f28;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
