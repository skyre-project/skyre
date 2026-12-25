// name: StaticDeinit_ReleaseGlobalRefCounted  // src: GUESS (confidence: medium) (decrements strong refcount at +8, calls vtbl[0] on zero, then weak count at +0xC and vtbl[1])
// Release of global refcounted object DAT_14335a2c8: rc at +8 -> vtbl[0]; wc at +0xC -> vtbl[1].
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_14335a2c8;

extern "C" void sub_1417bee30() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a2c8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
