// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements strong count, calls vtbl[0] at zero, then weak count with vtbl[1]; static-init folder sug)
// Release refcounted global DAT_1433565b8 (strong count +8 -> vtbl[0], weak count +0xC -> vtbl[1]).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_1433565b8;

extern "C" void sub_1417b85a0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433565b8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
