// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements strong then weak refcounts of global DAT_14335a500, calls vtbl destroy/free at zero; stat)
// Release global refcounted singleton DAT_14335a500 (strong at +8, weak at +0xC; vtbl[0]=destroy, vtbl[1]=free).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_14335a500;

extern "C" void sub_1417bf9c0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a500;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
