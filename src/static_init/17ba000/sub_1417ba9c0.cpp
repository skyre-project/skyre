// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, runs dtor then weak-count free at +0xc on global)
// Release the refcounted global DAT_1433594f0 (strong count +8, weak count +0xc; vtbl[0] = dtor, vtbl[1] = free).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433594f0;

extern "C" void sub_1417ba9c0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433594f0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
