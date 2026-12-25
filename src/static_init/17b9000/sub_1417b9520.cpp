// name: ReleaseGlobalRefcountedSingleton  // src: GUESS (confidence: medium) (decrements refcounts at +8 and +0xC of global, calls vtbl[0]/vtbl[1] on zero)
// Release global refcounted singleton DAT_1433590d0: dec +8, vtbl[0] on zero; dec +0xC, vtbl[1] on zero.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433590d0;

extern "C" void sub_1417b9520() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433590d0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
