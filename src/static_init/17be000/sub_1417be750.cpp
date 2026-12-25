// name: StaticInit_ReleaseGlobalRefCounted  // src: GUESS (confidence: low) (decrements refcount at +8 and weak count at +0xc of a global, calling virtual dtor and free slots at)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a168;

extern "C" void sub_1417be750() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a168;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
