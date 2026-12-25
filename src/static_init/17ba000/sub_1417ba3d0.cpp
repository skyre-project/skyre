// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong refcount at +8, calls vtbl[0] on zero, then decrements weak count at +0xC and call)
// Release global refcounted object DAT_1433593e0 (strong +8 -> vtbl[0], weak +0xC -> vtbl[1]).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433593e0;

extern "C" void sub_1417ba3d0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433593e0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
