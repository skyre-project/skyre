// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, runs dtor at vt[0] when it hits zero, then frees via vt[1] on weak co)
// sub_1417b8ac0: release the refcounted global DAT_143357ff8 (strong at +8, weak at +0xC, dtor vt[0], free vt[1]).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143357ff8;

extern "C" void sub_1417b8ac0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143357ff8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
