// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements strong then weak refcount on global pointer, calling vtbl[0] and vtbl[8] on zero; purpose)
// Release the refcounted global DAT_143359770: strong release -> vtbl[0]; weak release -> vtbl[1].
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_143359770;

extern "C" void sub_1417bb640() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359770;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
