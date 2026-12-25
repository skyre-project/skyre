// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +0x8, calls vtbl[0] at zero, then second count at +0xC and vtbl[1]; global si)
// Release global refcounted object DAT_143359540 (two-count release, vtbl[0] then vtbl[1]).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359540;

extern "C" void sub_1417baab0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359540;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
