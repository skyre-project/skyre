// name: ReleaseStaticSharedObject  // src: GUESS (confidence: medium) (decrements refcounts at +0x8 and +0xc of a global, calls virtual dtor and free on zero)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359170;

extern "C" void sub_1417b9840() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359170;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
