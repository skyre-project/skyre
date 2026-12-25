// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong refcount at +0x8, calls vtbl[0] on zero, then weak refcount at +0xc calls vtbl[1];)
// Release global refcounted object DAT_1433595f0: strong-release -> vtbl[0], weak-release -> vtbl[1].
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433595f0;

extern "C" void sub_1417baec0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433595f0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
