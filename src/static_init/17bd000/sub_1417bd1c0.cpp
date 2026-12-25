// name: ReleaseGlobalSharedObject  // src: GUESS (confidence: low) (decrements strong refcount at +8 on global, calls dtor then free via vtbl when counts hit zero)
// Release global refcounted object (strong count at +8, weak count at +0xC; vtbl[0]=dtor, vtbl[1]=free).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359cf8;

extern "C" void sub_1417bd1c0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359cf8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
