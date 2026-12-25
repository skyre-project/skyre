// name: ReleaseStaticSingletonAtExit  // src: GUESS (confidence: medium) (atexit stub; decrements refcount at p+0x8, calls virtual dtor and then a second release at p+0xc whe)
// sub_1417be610: atexit destructor releasing the refcounted singleton at DAT_14335a128.
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a128;

extern "C" void sub_1417be610() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a128;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
