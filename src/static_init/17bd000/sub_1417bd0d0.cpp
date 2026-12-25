// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at +8, runs dtor and delete via vtbl on zero, then weak count at +0xC)
// sub_1417bd0d0: release global refcounted object DAT_143359ce8 (strong count +8, weak +0xC, vtbl[0]=dtor, vtbl[1]=delete)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359ce8;

extern "C" void sub_1417bd0d0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359ce8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
