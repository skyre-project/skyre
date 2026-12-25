// name: ReleaseStaticSharedPtr  // src: GUESS (confidence: medium) (decrements strong count at +0x8, runs vtable slot 0 at zero, then weak count at +0xc frees via slot )
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359460;

extern "C" void sub_1417ba650() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359460;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
