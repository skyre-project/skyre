// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: medium) (decrements refcounts at +8 and +0xC on global, calls vtbl slots on zero)
// Release global refcounted singleton DAT_143359830: dec +8, vtbl[0] on zero; dec +0xC, vtbl[1] on zero.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359830;

extern "C" void sub_1417bba00() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359830;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
