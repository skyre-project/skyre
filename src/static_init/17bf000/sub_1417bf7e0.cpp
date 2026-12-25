// name: Shutdown_ReleaseGlobalRefCounted  // src: GUESS (confidence: medium) (decrements refcount at +8 of global, destroys via vtable[0] at zero, frees via vtable[1] after weak )
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_14335a498;

extern "C" void sub_1417bf7e0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a498;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
