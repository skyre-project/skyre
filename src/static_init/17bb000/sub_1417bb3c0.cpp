// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 of global, runs vtbl[0] dtor at zero, then frees via vtbl[1])
// sub_1417bb3c0: release a refcounted global (Release via xadd on +8, then dtor at vtbl[0] and free at vtbl[1] on +0xc).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_1433596f0;

extern "C" void sub_1417bb3c0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433596f0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
