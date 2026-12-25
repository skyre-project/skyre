// name: StaticDestructor_ReleaseSharedGlobal  // src: GUESS (confidence: low) (decrements refcount at p+8, runs virtual slot 0 at zero, then weak count at p+0xc frees via slot 8; )
#include "msvc_shared_ptr.h"

extern "C" char DAT_1433596b0[];

extern "C" void sub_1417bb280() {
    msvc::RefCount* count = (msvc::RefCount*)*(char**)DAT_1433596b0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
