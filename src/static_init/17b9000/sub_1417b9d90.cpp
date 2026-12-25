// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong refcount at +8, calls vtbl[0] on zero, then weak refcount at +0xC frees via vtbl[1)
// Release global refcounted object DAT_1433592a0 (strong rc at +8 -> vtbl[0] destroy, weak rc at +0xC -> vtbl[1] free).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433592a0;

extern "C" void sub_1417b9d90() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433592a0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
