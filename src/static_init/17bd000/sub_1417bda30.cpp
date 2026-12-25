// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong then weak refcounts on a global, calls vtbl[0] and vtbl[8] when they hit zero)
// Release global refcounted object DAT_143359ec8 (strong count +8 -> vtbl[0], weak count +0xc -> vtbl[1]).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359ec8;

extern "C" void sub_1417bda30() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359ec8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
