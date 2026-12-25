// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: medium) (decrements strong refcount at +8, runs vtbl dtor and delete at zero, then weak count at +0xC)
// sub_1417be4d0: release global refcounted object DAT_14335a0e8 (strong at +8, weak at +0xC; vtbl[0]=dtor, vtbl[1]=delete).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_14335a0e8;

extern "C" void sub_1417be4d0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a0e8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
