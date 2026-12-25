// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: medium) (decrements strong count of DAT_1433d36f0, runs dtor and frees via vtbl when it hits zero)
// Release of the refcounted global DAT_1433d36f0 (strong count +8, weak count +0xC; vtbl[0]=dtor, vtbl[1]=free).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433d36f0;

extern "C" void sub_1417c01a0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433d36f0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
