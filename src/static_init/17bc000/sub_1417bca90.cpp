// name: static_init_ReleaseGlobalRefCounted  // src: GUESS (confidence: medium) (decrements strong refcount at +8, calls vtbl[0] on zero, then weak refcount at +0xC and vtbl[1] on z)
// sub_1417bca90: release global refcounted object DAT_143359ba8 (strong rc +8 -> vtbl[0], weak rc +0xC -> vtbl[1])
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359ba8;

extern "C" void sub_1417bca90() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359ba8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
