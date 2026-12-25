// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: low) (decrements refcount at +8 atomically, calls vtbl[0] at zero, then vtbl[1] on second count at +0xc)
// Release global refcounted object DAT_143359220 (vtbl[0] on first count hit-zero, vtbl[1] on second).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359220;

extern "C" void sub_1417b9b10() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359220;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
