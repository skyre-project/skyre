// name: ReleaseGlobalSharedPtr  // src: GUESS (confidence: low) (decrements strong then weak count on global control block, calls dispose and destroy vtable slots)
// Shared-pointer control-block release on global DAT_1433592d0 (strong at +8, weak at +0xC, dispose vt[0], destroy vt[1]).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433592d0;

extern "C" void sub_1417b9f20() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433592d0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
