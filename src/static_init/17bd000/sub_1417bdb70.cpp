// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: medium) (decrements strong count, calls vtbl[0] at zero, then weak count and vtbl[1]; a static-teardown relea)
// Release global refcounted object DAT_143359f08: strong dec -> vtbl[0]; weak dec -> vtbl[1].
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359f08;

extern "C" void sub_1417bdb70() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359f08;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
