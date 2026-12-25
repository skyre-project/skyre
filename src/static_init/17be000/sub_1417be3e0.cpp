// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (Decrements two refcounts on global DAT_14335a098, calling vtbl[0] and vtbl[1] when each hits zero; a)
// Release global refcounted object DAT_14335a098 (two-count release; vtbl[0] then vtbl[1]).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a098;

extern "C" void sub_1417be3e0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a098;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
