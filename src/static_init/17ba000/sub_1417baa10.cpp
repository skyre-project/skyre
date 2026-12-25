// name: ReleaseStaticSharedPtr_AtExit  // src: GUESS (confidence: medium) (decrements strong count at +0x8 and weak count at +0xC of a global, calling vtable dtor and free on )
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359520;

extern "C" void sub_1417baa10() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359520;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
