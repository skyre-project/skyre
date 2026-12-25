// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (static-init folder; decrements strong and weak refcounts of global DAT_14335a088 and calls vtable dt)
// Release refcounted singleton DAT_14335a088: strong dec -> vt[0]; weak dec -> vt[1].
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a088;

extern "C" void sub_1417be2f0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a088;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
