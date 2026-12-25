// name: ReleaseStaticSharedObject  // src: GUESS (confidence: low) (atexit-style teardown; two interlocked refcounts at +0x8/+0xc, virtual dtor calls on zero)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_143359e68;

extern "C" void sub_1417bd850() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_143359e68;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
