// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong then weak refcounts on global DAT_143359dd8, calling vtbl[0] and vtbl[1] at zero)
// Release global refcounted object DAT_143359dd8: strong-count release calls vtbl[0], weak-count release calls vtbl[1].
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359dd8;

extern "C" void sub_1417bd620() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359dd8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
