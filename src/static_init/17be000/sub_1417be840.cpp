// name: ReleaseStaticSharedObject  // src: GUESS (confidence: low) (static init folder; decrements refcount at +0x8, calls virtual dtor at zero, then weak count at +0xc)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_14335a178;

extern "C" void sub_1417be840() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_14335a178;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
