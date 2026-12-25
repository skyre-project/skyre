// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements refcounts at +8 and +0xC of global DAT_143359c98, calls vtbl slots on reaching zero)
// Release global refcounted object DAT_143359c98: dec rc@+8, vtbl[0] on zero; dec rc@+0xC, vtbl[1] on zero.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359c98;

extern "C" void sub_1417bcfe0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359c98;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
