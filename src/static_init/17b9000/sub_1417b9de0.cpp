// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements strong rc of global DAT_143359290, deletes via vtbl on zero, then weak rc)
// Release global refcounted object DAT_143359290 (strong rc +8, weak rc +0xc; vtbl[0]=dtor, vtbl[1]=delete).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359290;

extern "C" void sub_1417b9de0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359290;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
