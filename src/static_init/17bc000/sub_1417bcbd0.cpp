// name: ReleaseSharedSingleton  // src: GUESS (confidence: medium) (decrements refcount at +8 on global, calls vtbl dtor then vtbl free at +0xC)
// Releases the refcounted singleton DAT_143359be8 (dtor via vtbl[0] at last +8 ref, free via vtbl[1] at last +0xC ref).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359be8;

extern "C" void sub_1417bcbd0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359be8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
