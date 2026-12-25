// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcounts at +0x8 and +0xc, calls vtbl[0] then vtbl[1] on last release)
// Release global refcounted object at DAT_143359e28 (strong dispose via vtbl[0], weak destroy via vtbl[1]).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359e28;

extern "C" void sub_1417bd710() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359e28;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
