// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements strong count of global DAT_143359060, runs dtor vt[0] at zero, then weak-count release an)
// sub_1417b9250: release global refcounted object DAT_143359060 (strong at +8, weak at +0xC, dtor vt[0], delete vt[1]).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359060;

extern "C" void sub_1417b9250() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359060;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
