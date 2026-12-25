// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong then weak refcount of global DAT_143359390, calling vt[0] and vt[1] at zero)
// Release global refcounted object DAT_143359390: strong-release -> vt[0], weak-release -> vt[1].
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359390;

extern "C" void sub_1417ba2e0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359390;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
