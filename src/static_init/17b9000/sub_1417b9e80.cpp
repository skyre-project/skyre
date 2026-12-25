// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: medium) (decrements strong then weak count at +8/+0xC, calls dispose and delete vtbl slots on last release)
// Release global refcounted object DAT_1433592b0 (strong count +8, weak count +0xC; vtbl[0]=dispose, vtbl[1]=delete).
#include "msvc_shared_ptr.h"
#include <windows.h>

extern "C" void* DAT_1433592b0;

extern "C" void sub_1417b9e80() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433592b0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
