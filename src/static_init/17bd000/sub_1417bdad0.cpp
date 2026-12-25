// name: ReleaseStaticRefCountedObject  // src: GUESS (confidence: medium) (decrements the strong count at +8 of a global, calls vtbl[0] at zero, then vtbl[1] when the +0xc cou)
// Release global refcounted object DAT_143359ee8: vtbl[0] on strong-count hit 0, then vtbl[1] on the +0xc count.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359ee8;

extern "C" void sub_1417bdad0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359ee8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
