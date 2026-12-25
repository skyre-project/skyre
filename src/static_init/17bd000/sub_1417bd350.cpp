// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, calls vt[0] on zero, then weak count at +0xC and vt[1])
// Release global refcounted object DAT_143359d68 (strong dec -> vt[0]; weak dec -> vt[1]).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359d68;

extern "C" void sub_1417bd350() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359d68;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
