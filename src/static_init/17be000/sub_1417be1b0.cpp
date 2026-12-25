// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 on global, calls vtbl[0] then vtbl[1] at zero, no class owner)
// sub_1417be1b0: release the global refcounted object at DAT_14335a048 (vtbl[0] on first zero, vtbl[1] on final zero).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_14335a048;

extern "C" void sub_1417be1b0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a048;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
