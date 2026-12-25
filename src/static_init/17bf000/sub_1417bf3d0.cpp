// name: ReleaseStaticRefCountedSingleton  // src: GUESS (confidence: low) (decrements refcount at +0x8, runs vtable dtor at zero, then frees via weak count at +0xc)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a3e8;

extern "C" void sub_1417bf3d0() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a3e8;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
