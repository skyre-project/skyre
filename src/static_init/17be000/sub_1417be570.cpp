// name: ReleaseRefCountedGlobal  // src: GUESS (confidence: medium) (decrements strong refcount at +8, calls vtbl[0] on zero, then decrements weak count and calls vtbl[1)
// Release the global refcounted singleton at DAT_14335a108 (strong at +8 -> vtbl[0]; weak at +0xc -> vtbl[1]).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a108;

extern "C" void sub_1417be570() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a108;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
