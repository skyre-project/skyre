// name: ReleaseGlobalRefObject  // src: GUESS (confidence: medium) (decrements strong refcount at +8, calls vt[0] dispose on zero, then weak at +0xC and vt[1] delete)
// Release global refcounted object DAT_14335b608 (strong at +8, weak at +0xC; vt[0]=dispose, vt[1]=delete).
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335b608;

extern "C" void sub_1417bfec0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335b608;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
