// name: ShutdownGlobalSharedObject  // src: GUESS (confidence: low) (releases a global object via two interlocked refcounts at +8 and +0xc, then calls vtable slots 0 and)
#include "msvc_shared_ptr.h"

extern "C" void* DAT_1433590a0;

extern "C" void sub_1417b9390() {
    msvc::RefCount* count = (msvc::RefCount*)DAT_1433590a0;
    if (count && _InterlockedExchangeAdd(&count->uses, -1) == 1) {
        const msvc::RefCountVtbl* const* table = (const msvc::RefCountVtbl* const*)&count->vtbl;
        (*table)->destroy(count);
        if (_InterlockedExchangeAdd(&count->weaks, -1) == 1)
            (*table)->deleteThis(count);
    }
}
