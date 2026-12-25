// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong and weak refcounts of a global at +0x8/+0xc, calls vtable dtor and free on zero)
// Release global refcounted object DAT_143359a98: strong dec -> vt[0]; weak dec -> vt[1].
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359a98;

extern "C" void sub_1417bc5e0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359a98;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
