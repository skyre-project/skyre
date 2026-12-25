// name: ShutdownGlobalRefCounted  // src: GUESS (confidence: low) (decrements strong refcount at +8, destroys via vt[0] at zero, then weak refcount at +0xC frees via v)
// Release of global refcounted object DAT_143359070 (strong rc +8, weak rc +0xC; vt[0]=destroy, vt[1]=delete).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359070;

extern "C" void sub_1417b9340() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359070;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
